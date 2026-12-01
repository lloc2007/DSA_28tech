#include<bits/stdc++.h>
using namespace std ;
int n , m , vs[1005] ;
vector<int> ke[1005] ;
void nhap(){
    cin >> n >> m ;
    for(int i=1;i<=m;i++){
        int x , y ; cin >> x >> y ;
        ke[x].push_back(y) ;
        ke[y].push_back(x) ;
    }
}
void DFS(int u){
    vs[u] = 1 ;
    for(int v : ke[u]){
        if(!vs[v]){
            DFS(v) ;
        }
    }
}
bool tplt(){
    int cnt = 0 ;
    for(int i=1 ; i<=n ; i++){
        if(!vs[i]){
            cnt++ ;
            DFS(i) ;
        }
    }
    if(cnt==1) return true ;
    else return false ;
}
int main(){
    nhap() ;
    if(m==n-1&&tplt()) cout << "YES" ;
    else cout << "NO" ;
}
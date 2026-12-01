#include <bits/stdc++.h>
using namespace std ;

int n , m ;
int vs[100005] ;
vector<int> ke[100005] ;
void nhap(){
    cin >> n >> m ;
    for(int i=1;i<=m;i++){
        int x , y ; cin >> x >> y ;
        ke[x].push_back(y) ;
        ke[y].push_back(x) ;
    }
}

void DFS(int u){
    vs[u]=1 ;
    for(int x : ke[u]){
        if(!vs[x]){
            DFS(x) ;
        }
    }
}


int main(){
    nhap() ;
    int cnt = 0 ;
    for(int i=1;i<=n;i++){
        if(!vs[i]){
            cnt++ ;
            DFS(i) ;
        }
    }
    int dem = 0 ;
    int tru = 0 ;
    for(int i=1 ;i<=n;i++){
        memset(vs,0,sizeof(vs)) ;
        vs[i] = 1 ;
        for(int j=1;j<=n;j++){
            if(!vs[i]){
                dem++ ;
                DFS(j) ;

            }
        }
        if(dem > cnt) tru++ ;
    }
}
// Đếm số thành phần liên thông 
#include<bits/stdc++.h>
using namespace std ;
int n , m ;
int parent[1005] , size[1005] ;
void innit(){
    for(int i=1;i<=n;i++){
        parent[i]=i ;
    }
}
// Di tim dai dien 
int Find(int u){
    while(u != parent[u]){
        u = parent[u] ;
    }
    return u ;
}
// Gộp 
bool Union(int u , int v){
    u = Find(u) ;
    v = Find(v) ;
    if(u==v) return false ;
    if(u < v) parent[v] = u ;
    else parent[u] = v ;
    return true ;
}
int main(){
    cin >> n >> m ;
    innit() ;
    int cnt  =  n ;
    for(int i=0;i<m;i++){
        int x , y ; cin >> x >> y ;
        if(Union(x,y)) cnt-- ;
    }
    cout << cnt << '\n' ;
}
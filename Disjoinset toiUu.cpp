#include<bits/stdc++.h>
using namespace std ;
int n , m ;
int parent[1005] , sz[1005] ;
void innit(){
    for(int i=1;i<=n;i++){
        parent[i]=i ;
        sz[i] = 1 ;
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
    if(sz[u] > sz[v]){
        parent[v] = u ;
        sz[u] += sz[v] ;
    }else{
        parent[u] = v ;
        sz[v] += sz[u] ;
    }
    return true ;
}
int main(){
    ios_base::sync_with_stdio(false) ;
    cin.tie(0) ;
    cin >> n >> m ;
    innit() ;
    int cnt  =  n ;
    for(int i=0;i<m;i++){
        int x , y ; cin >> x >> y ;
        if(Union(x,y)){
            cnt-- ;
            cout << cnt << " " << max(sz[x],sz[y]) << endl ;
        }
    }
}
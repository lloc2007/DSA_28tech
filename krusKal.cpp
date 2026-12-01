#include<bits/stdc++.h>
using namespace std ;
int n , m ;
struct canh{
    int x , y , w ;
};
vector<canh> dscanh ;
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
bool cmp(canh a , canh b){
    return a.w < b.w ;
}
void kruskal(){
    // b1 sort 
    sort(dscanh.begin(),dscanh.end(),cmp) ;
    // b2 lua chon cac canh 
    int d = 0 ;
    vector<canh> mst ;
    for(int i=0;i<m;i++){
        if(mst.size()==n-1) break ;
        if(Union(dscanh[i].x,dscanh[i].y)){
            mst.push_back(dscanh[i]) ;
            d += dscanh[i].w ;
        }
    }
    cout << d << endl ;
}
int main(){
    ios_base::sync_with_stdio(false) ;
    cin.tie(0) ;
    cin >> n >> m ;
    innit() ;
    for(int i=0;i<m;i++){
        int x , y , w ; cin >> x >> y >> w ;
        dscanh.push_back({x,y,w}) ;
    }
    kruskal() ;
}
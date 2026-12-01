#include <bits/stdc++.h>
using namespace std ;
struct edge{
    int x , y , w ;
};
int n , m ; 
vector<edge> ke ;
int d[1005] ;
void nhap(){
    cin >> n >> m ;
    for(int i=0;i<m;i++){
        int x , y , w ; cin >> x >> y >> w ;
        ke.push_back({x,y,w}) ;
    }
}
void BellManFord(int s){
    for(int i=1;i<=n;i++) d[i] =1e9 ;
    d[s] = 0 ;
    for(int i=1;i<=n-1;i++){
        for(auto [u,v,w] : ke){
            if(d[u] < 1e9){
                d[v] = min(d[v],d[u]+w) ;
            }
        }
    }
    for(int i=1;i<=n;i++) cout << d[i] << ' ' ;
}
int main(){
    nhap() ;
    BellManFord(5) ;  
}
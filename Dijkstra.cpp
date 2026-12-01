#include <bits/stdc++.h>
using namespace std ;
const int maxn = 1e6 + 1 ;
int n , m ;

vector<pair<int,int>> adj[maxn] ;
int d[maxn] ;
void nhap(){
    cin >> n >> m ;
    for(int i=0;i<m;i++){
        int x , y , w ; cin >> x >> y >> w ;
        adj[x].push_back({y,w}) ;
        adj[y].push_back({x,w}) ;
    }
}
typedef pair<int,int> pi ;
void dijkstra(int s){
    for(int i=1;i<=n;i++) d[i] = 1e9 ;
    d[s] = 0 ;
   priority_queue<pi , vector<pi>, greater<pi>> Q; 
   Q.push({0,s}) ;
   while(!Q.empty()){
    pi tmp = Q.top() ; Q.pop() ;
    int dis = tmp.first , u = tmp.second ;
    if(dis > d[u]) continue ;
    d[u] = dis ;
    for(pi it : adj[u]){
        int v = it.first , w = it.second ;
        if(d[v] > d[u] + w){
            d[v] = d[u] + w ;
            Q.push({d[v],v}) ;
        }
    }
   }
   for(int i=1;i<=n;i++) cout << d[i] << ' ' ;
}
int main(){
    nhap() ;
    dijkstra(1) ;

}
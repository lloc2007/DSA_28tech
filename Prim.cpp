#include<bits/stdc++.h>
using namespace std ;
int n , m ;
struct canh{
    int x , y , w ;
};
vector<pair<int,int>> ke[1005] ;
bool us[1005] ; // us[i] = true : i thuoc tap V(MST) = false thi Thuoc V 
void nhap(){
    cin >> n >> m ;
    for(int i=0;i<m ;i++) {
        int x , y , w ; cin >> x >> y >> w ;
        ke[x].push_back({y,w}) ;
        ke[y].push_back({x,w}) ;
    }
    memset(us,0,sizeof(us)) ;
}
void prim(int u){
    vector<canh> MST ;
    int d = 0 ;
    us[u] = true ;
    while(MST.size() < n-1){
        int min_w = 1e9 + 7 ;
        int X , Y ;
        for(int i=1;i<=n;i++){
            // neu i thuoc tap MST roi 
            if(us[i]){
                // duyet dske 
                for(auto [u,v] : ke[i]){
                    int j = u , trongso = v ;
                    if(!us[j]&&trongso < min_w){
                        min_w = trongso ;
                        X = j , Y = i ;
                    }
                }
            }
        }
        MST.push_back({X,Y,min_w}) ;
        d += min_w ;
        us[X] = true ;
    }
    cout << d << endl ;
}
int main(){
    nhap() ;
    prim(4) ;
}
#include <bits/stdc++.h>
using namespace std ; 

vector<int> ke[1001] ;
vector<pair<int,int>> canh ;
int main(){
    int n ; cin >> n ;
    int a[n+1][n+1] ;
    for(int i = 1 ; i<=n ; i++){
        for(int j = 1 ; j <=n ;j++){
            cin >> a[i][j] ;
            if(a[i][j] == 1){
                ke[i].push_back(j) ;
            }
        }
    }
    for(int i = 1 ;i<=n;i++){
        sort(ke[i].begin(),ke[i].end()) ;
    }
    for(int i = 1 ; i<=n;i++){
        for(int j = 0 ; j<ke[i].size();j++){
            if(i < ke[i][j]){
                canh.push_back({i,ke[i][j]}) ;
            }
        }
    }
    for(auto x : canh){
        cout << x.first << " " << x.second << endl ;
    }
    for(int i = 1 ;i<=n;i++){
        cout << i << " : " ;
        for(int j = 0 ;j<ke[i].size() ;j++){
            cout << ke[i][j] << " " ;
        }
        cout << endl ;
    }
}
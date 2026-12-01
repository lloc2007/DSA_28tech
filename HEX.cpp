#include <bits/stdc++.h>
using namespace std ;
#define vi vector<int> 
#define fi first 
#define se second 

vi trai(vi a){
    vi res(6) ;
    res[0] = a[3] , res[1] = a[0] , res[4] = a[1] ;
    res[3] = a[4] , res[2] = a[2] , res[5] = a[5] ;
    return res ;
}
vi phai(vi a){
    vi res(6) ;
    res[0] = a[0] , res[1] = a[4] , res[2] = a[1] ;
    res[3] = a[3] , res[4] = a[5] , res[5] = a[2] ;
    return res ;
}
bool check(vi a , vi b){
    for(int i=0;i<6;i++){
        if(a[i]!=b[i]) return false ;
    }
    return true ;
}
int bfs(vi a , vi b){
    queue<pair<vi,int>> q ;
    q.push({a,0}) ;
    set<vi> se ; se.insert(a) ;
    while(!q.empty()){
        pair<vi,int> x = q.front() ; q.pop() ;
        if(check(x.fi,b)){
            return x.se ;
        }
        vi left = trai(x.fi) ;
        if(se.count(left)==0){
            q.push({left,x.se + 1}) ;
            se.insert(left) ;
        }  
        vi right = phai(x.fi) ;
        if(se.count(right)==0){
            q.push({right,x.se + 1}) ;
            se.insert(right) ;
        }
    }
    return -1 ;
}
int main(){
    vi a(6) , b(6) ;
    for(int &x : a) cin >> x ;
    for(int &x : b) cin >> x ;
    cout << bfs(a,b) ;
}
#include <bits/stdc++.h>
using namespace std ;

int solve(int n){
    queue<string> q ;
    q.push("8") ;
    while(!q.empty()){
        string tmp = q.front() ;
        int x = stoi(q.front()) ; q.pop() ;
        if(x % n == 0 ) return x ;
        q.push(tmp + "0") ;
        q.push(tmp + "8") ;
    }
    return 0 ;
}
int main(){
    int n ; cin >> n ;
    cout << solve(n) ;
}
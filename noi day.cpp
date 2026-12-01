#include<bits/stdc++.h>
using namespace std ;
int main(){
    int n ; cin >> n ;
    int a[n] ;
    priority_queue<int , vector<int> , greater<int>> pq ;
    for(int &x : a) {
        cin >> x ;
        pq.push(x) ;
    }
    int sum = 0 ;
    while(pq.size() > 1){
        int q1 = pq.top() ; pq.pop() ;
        int q2 = pq.top() ; pq.pop() ;
        int tmp = q1 + q2 ;
        sum += tmp ;
        pq.push(tmp) ;
    }
    cout << sum << '\n' ;
}
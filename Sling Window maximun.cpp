#include <bits/stdc++.h>
using namespace std ;
int main(){
    int n , k ; cin >> n >> k ;
    int a[n] ;
    for(int &x : a) cin >> x ;
    deque<int> dq ;
    for(int i=0;i<k;i++){
        while(!dq.empty() && a[i] > a[dq.back()]){
            dq.pop_back() ;
        }
        dq.push_back(i) ;
    }
    cout << a[dq.front()] << " " ;
    for(int i=k;i<=n-1;i++){
        if(dq.front() < i - k + 1) {
            dq.pop_front() ;
        }
        while(!dq.empty() && a[i] > a[dq.back()]){
            dq.pop_back() ;
        }
        dq.push_back(i) ;
        cout << a[dq.front()] << " " ;
    }
}
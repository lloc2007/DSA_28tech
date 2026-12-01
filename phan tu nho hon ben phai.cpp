#include <bits/stdc++.h>
using namespace std ;
int main(){
    int n ; cin >> n ;
    int a[n] ;
    for(int i=0;i<n;i++) cin >> a[i] ;
    int res1[n] , res2[n]  ;
    stack<int> st ;
    for(int i=0;i<n;i++){
        while(!st.empty() && a[st.top()] < a[i]){
            res1[st.top()] = i ;
            st.pop() ;
        }
        st.push(i) ;
    }
    while(!st.empty()){
        res1[st.top()] = -1 ;
        st.pop() ;
    }
    for(int i = 1; i<n;i++){
        if(!st.empty() && a[i] < a[st.top()]){
            res2[st.top()] = i ;
            st.pop() ;
        }
        st.push(i) ;
    }
    while(!st.empty()){
        res2[st.top()] = -1 ;
        st.pop() ;
    }
    for(int i=0;i<n;i++){
        int gre = res1[i] ;
        if(gre !=-1){
            if(res2[gre] != -1){
                cout << a[res2[gre]] << " " ;
            }else{
                cout << -1 << " " ;
            }
        }else{
            cout << -1 << " " ;
        }
    }
}
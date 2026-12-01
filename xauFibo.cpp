#include<bits/stdc++.h>
using namespace std ;

#define ll long long 
ll F[100] ;

string Find(ll n , ll k){
    if(n==1) return "28tech" ;
    if(n==2) return "C++" ;
    if(n==3){
        if(k==1) return "DSA" ;
        else return "JAVA" ;
    }
    if(k<=F[n-3]) return Find(n-3,k) ;
    else if(k<=F[n-2]+F[n-3]) return Find(n-2,k-F[n-3]) ;
    else return Find(n-1,k-F[n-2]-F[n-3]) ;
}

int main(){
    F[0] = 0 ;
    F[1] = 1 ;
    for(int i=2;i<=92;i++){
        F[i] = F[i-1] + F[i-2] ;
    }
    ll n , k ; cin >> n >> k ;
    cout << Find(n,k) ;
}
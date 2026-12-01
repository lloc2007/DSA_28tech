#include<bits/stdc++.h>
using namespace std ;
#define ll long long
#define mod 1000000007

ll binpow(ll x , ll n){
    if(n==0) return 1 ;
    ll tmp = binpow(x,n/2) ;
    if(n%2==1) return tmp*tmp*x % mod ;
    else return tmp*tmp % mod ;
}


int main(){
    ll n ; cin >> n ;
    cout << binpow(2,n-1) ;
}
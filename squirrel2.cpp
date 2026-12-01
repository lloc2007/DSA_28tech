#include <bits/stdc++.h>
using namespace std ;
#define ll long long

int n , k , a[1000005] ;
ll F[1000005] ;


int main(){
    cin >> n >> k ;
    for(int i=1;i<=n;i++) cin >> a[i] ;
    F[1]= 0 ;
    for(int i=2;i<=n;i++){
        F[i] = LLONG_MAX ;
       for(int j=1;j<=k&&i-j>0;j++){
           F[i] = min(F[i], F[i-j] + abs(a[i]-a[i-j])) ;
       }
    }
    cout << F[n] ;
}
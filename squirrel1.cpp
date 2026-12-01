#include <bits/stdc++.h>
using namespace std ;
#define ll long long

ll a[1000005] , F[1000005] ;
int n ;


int main(){
    cin >> n ;
    for(int i = 1 ; i <= n ; i++) cin >> a[i] ;
    F[1] = 0 , F[2] = abs(a[1] - a[2]) ;
    for(int i = 3 ;i <=n ;i++){
        F[i] = min(F[i-1] + abs(a[i] - a[i-1]), F[i-2] + abs(a[i] - a[i-2])) ;
    }
    cout << F[n] ;
}
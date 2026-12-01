#include <bits/stdc++.h>
using namespace std ;
#define ll long long

int a[1000001] , F[1000001] ;
int n , s ;

int main(){
    cin >> n >> s ;
    for(int i = 1 ;i<=n;i++) cin >> a[i] ;
    F[0] = 1 ;
    for(int i = 1 ;i<=n;i++){
        for(int j = s ; j >= a[i] ; j--){
            if(F[j-a[i]]){
                F[j] = 1 ;
            }
        }
    }
    if(F[s]) cout << "YES" ;
    else cout << "NO" ;
}
#include<bits/stdc++.h>
using namespace std ;
#define ll long long 

int a[10001] , F[10001] ;
int n  ;

int main(){
    cin >> n ;
    for(int i = 1 ;i<=n ;i++) cin >> a[i] ;
    for(int i = 1 ;i<=n;i++){
        F[i] =  1 ;
        for(int j = 1 ; j<i ;j++){
            if(a[i] > a[j]){
                F[i] = max(F[i] , F[j]+1) ;
            }
        }
    }
    cout << *max_element(F+1 , F+n+1) << endl ;
}
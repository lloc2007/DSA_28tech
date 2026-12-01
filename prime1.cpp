#include<bits/stdc++.h>
using namespace std ;
#define ll long long
const int N = 1e6  ;
bool nt[N+1] ;
ll f[1000001] ;
void sang(){
    for(int i=0;i<=N;i++) nt[i] = true ;
    nt[0] = nt[1] = false ;
    for(int i = 2 ; i <= sqrt(N) ;i++){
        if(nt[i]){
            for(int j = i*i ; j<=N ; j+=i){
                nt[j] = false ;
            } 
        }
    }
}
int main(){
    sang() ;
    f[0]= 0 ;
    for(int i = 1 ;i<=N ;i++){
        f[i] = f[i-1] + nt[i] ;
    }
    int t ; cin >> t ;
    while(t--){
        int n ; cin >> n ;
        cout << f[n] << endl ;
    }
}
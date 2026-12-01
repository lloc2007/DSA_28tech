#include<bits/stdc++.h>
using namespace std ;
#define ll long long 
#define mod 1000000007
struct matran{
    ll a[2][2] ;
    friend matran operator * (matran A , matran B){
        matran C ;
        for(int i=0;i<2;i++){
            for(int j=0;j<2;j++){
                C.a[i][j] = 0 ;
                for(int k=0;k<2;k++){
                    C.a[i][j] += A.a[i][k]*B.a[k][j] ;
                    C.a[i][j] %= mod ;
                }
            }
        }
        return C ;
    }
};


matran binpow(matran x , ll n ){
    if(n==1) return x ;
    matran tmp = binpow(x,n/2) ;
    if(n%2==1) return tmp*tmp*x ;
    else return tmp*tmp ;
}



int main(){
    matran x ;
    x.a[0][0] = 1 ;
    x.a[0][1] = 1 ;
    x.a[1][0] = 1 ;
    x.a[1][1] = 0 ;
    ll n ; cin >> n ;
    matran res = binpow(x,n) ;
    cout << res.a[0][1] ;
}
#include <bits/stdc++.h>
using namespace std ;

int n , a[1000][1000] , x[1000] ,ans = 0 , res = -1000000 ;
int cot[1000] , cheo1[1000] , cheo2[1000] ;


void Try(int i){
    for(int j=1;j<=n;j++){
        if(cot[j] == 0 && cheo1[i+j-1] == 0 && cheo2[i-j+n] == 0){
            x[i] = j ;
            cot[j] = 1 ; cheo1[i+j-1] = 1 ; cheo2[i-j+n] = 1 ;
            if(i == n){
                for(int k=1;k<=n;k++){
                    for(int l=1;l<=n;l++){
                        if(x[k]==l){
                            ans += a[k][l] ;
                        }
                    }
                }
                res = max(res,ans) ;
                ans = 0 ;
            }
            else Try(i+1) ;
            cot[j] = 0 ; cheo1[i+j-1] = 0 ; cheo2[i-j+n] = 0 ;
        }
    }
}


int main(){
    cin >> n ;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin >> a[i][j] ;
        }
    }
    Try(1) ;
    cout << res ;
}
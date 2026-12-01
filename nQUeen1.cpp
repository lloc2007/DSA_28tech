#include <bits/stdc++.h>
using namespace std;
// x[i] = j : đặt quân hậu ở hàng i, cột j
int n , x[1000] , ans = 0 ;
int cot[1000] , cheo1[1000] , cheo2[1000] ;


void Try(int i){
    for(int j=1;j<=n;j++){
        if(cot[j] == 0 && cheo1[i+j-1] == 0 && cheo2[i-j+n] == 0){
            x[i] = j ;
            cot[j] = 1 ; cheo1[i+j-1] = 1 ; cheo2[i-j+n] = 1 ;
            if(i == n) ans++ ;
            else Try(i+1) ;
            cot[j] = 0 ; cheo1[i+j-1] = 0 ; cheo2[i-j+n] = 0 ;
        }
    }
}
int main(){
    cin >> n ;
    Try(1) ;
    cout << ans ;
}
#include<bits/stdc++.h>
using namespace std ;
using ll = long long ;
int n , a[10005] , ok , cnt ;
void ktao(){
    cin >> n ;
    cnt = 1 ;
    a[1] = n ;
}
void sinh(){
    int  i = cnt ;
    while(i>=1 && a[i]==1){
        i-- ;
    }
    if(i == 0){
        ok = 0 ;
        
    }else{
        a[i]-- ;
        int d = cnt - i + 1 ;
        cnt = i ;
        int q = d/ a[i] ;
        int r = d% a[i] ;
        for(int j = 1 ;j<=q ;j++){
            a[++cnt] = a[i] ;
        }
        if(r != 0){
            a[++cnt] = r ;
        }
    }
}
int main(){
    ktao() ;
    ok = 1 ;
    while(ok){
        for(int i = 1 ;i<=cnt ;i++){
            cout << a[i] << ' ' ;
        }
        cout << endl ;
        sinh() ;
    }
} 

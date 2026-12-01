#include <bits/stdc++.h>
using namespace std ;
int uutien(char x){
    if(x=='^') return 3 ;
    if(x=='+' || x=='-') return 1 ;
    if(x == '*' || x == '/') return 2 ;
    return 0 ;
}
void solve(string s){
    stack<char> st ;
    string res ="" ;
    for(int i=0;i<s.size();i++){
        if(isalpha(s[i])){
            res += s[i] ;
        }else if(s[i] == '('){
            st.push(s[i]) ;
        }else if(s[i]==')'){
            while(!st.empty() && st.top() != '('){
                res += st.top() ;
                st.pop() ;
            }
            st.pop() ;
        }else{
            while(!st.empty() && uutien(st.top()) >= uutien(s[i])){
                res += st.top() ;
                st.pop() ;
            }
            st.push(s[i]) ;
        }
    }
    while(!st.empty()){
        res += st.top() ; st.pop() ;
    }
    cout << res << endl ;
}
int main(){
    string s ; cin >> s ;
    solve(s) ;
}
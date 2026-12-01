#include <bits/stdc++.h>
using namespace std ;
bool check(string s){
    stack<char> st ;
    for(auto x : s){
        if(x=='(' || x == '{' || x == '[') st.push(x) ;
        else{
            if(st.empty()) return false ;
            char y = st.top() ;
            if(x==')' && y =='(') st.pop() ;
            else if(x=='}' && y == '{') st.pop() ;
            else if(x==']' && y == '[') st.pop() ;
        }
    }
    return st.empty() ;
}
int main(){
    string s ; cin >> s ;
    cout << check(s) ;
}
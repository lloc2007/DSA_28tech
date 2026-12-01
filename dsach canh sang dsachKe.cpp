#include <bits/stdc++.h>
using namespace std ;

vector<int> ke[1001] ;

int main(){
    int n, m;
    cin >> n >> m;
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        ke[u].push_back(v);
        ke[v].push_back(u);
    }
    for(int i = 1 ; i<=n;i++){
        sort(ke[i].begin(), ke[i].end());
    }
    for (int i = 1; i <= n; i++) {
        cout << i << ": " ;
        for (int j = 0; j < ke[i].size(); j++) {
            cout << ke[i][j] << " ";
        }
        cout << endl;
    }
}
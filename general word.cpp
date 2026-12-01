#include <bits/stdc++.h>
using namespace std;

int n, m, ok;
char a[1005][1005];
string s, t;
pair<int,int> dir[4] = {{-1,0},{0,-1},{1,0},{0,1}};
bool vis[1005][1005];

void loang(int i, int j){
    if(ok) return;
    if((int)t.size() == (int)s.size()){     // dừng đúng độ dài
        if(t == s){ cout << "YES\n"; ok = 1; }
        return;
    }
    for(int k = 0; k < 4; k++){
        int i1 = i + dir[k].first;
        int j1 = j + dir[k].second;
        if(i1 >= 1 && i1 <= n && j1 >= 1 && j1 <= m && !vis[i1][j1]){
            vis[i1][j1] = true;
            t += a[i1][j1];
            loang(i1, j1);
            t.pop_back();
            vis[i1][j1] = false;
        }
    }
}

int main(){
    cin >> n >> m;
    for(int i = 1; i <= n; i++)
        for(int j = 1; j <= m; j++) cin >> a[i][j];
    cin >> s;                                // không cần cin.ignore() vì >> char đã bỏ khoảng trắng
    for(int i = 1; i <= n && !ok; i++)
        for(int j = 1; j <= m && !ok; j++){
            vis[i][j] = true;
            t = string(1, a[i][j]);          // thêm ô xuất phát
            loang(i, j);
            vis[i][j] = false;
        }
    if(!ok) cout << "NO\n";
}

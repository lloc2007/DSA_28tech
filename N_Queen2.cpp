#include<bits/stdc++.h>
using namespace std;
int c[9][9], x[9], cot[20], xuoi[20], nguoc[20];
int ans = 0;

void Try(int i){
    for(int j = 1; j <= 8; j++){
        if(cot[j] == 0 && xuoi[i-j+8] == 0 && nguoc[i+j-1] == 0){
            x[i] = j;
            cot[j] = 1, xuoi[i-j+8] = 1, nguoc[i+j-1] = 1;
            if(i == 8){
                int sum = 0;                       // reset mỗi nghiệm
                for(int row = 1; row <= 8; row++) sum += c[row][x[row]];
                ans = max(ans, sum);
            } else {
                Try(i+1);
            }
            cot[j] = 0, xuoi[i-j+8] = 0, nguoc[i+j-1] = 0;  // luôn gỡ đánh dấu
        }
    }
}

int main(){
    int t; cin >> t;
    for(int tc = 1; tc <= t; tc++){
        ans = 0;
        for(int i = 1; i <= 8; i++)
            for(int j = 1; j <= 8; j++) cin >> c[i][j];
        Try(1);
        cout << "Test " << tc << ": " << ans << endl;
    }
}
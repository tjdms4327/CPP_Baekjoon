// 문제 - 우당탕탕 영화예매
// 난이도 - Silver4
// 알고리즘 - 슬라이딩 윈도우

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <numeric>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, k;
    cin >> n >> m >> k;

    vector<vector<int>> seat(n, vector<int>(m));
    for (int row=0; row<n; row++){
        string s;
        cin >> s;

        for (int col=0; col<m; col++){
            seat[row][col] = s[col] - '0'; // 0이면 예매 가능
        }

    }

    int count = 0;
    int cur = 0;
    int window = min(k, m);
    for (vector row : seat){
        cur = accumulate(row.begin(), row.begin()+window, 0);
        if (cur==0) count++;

        for (int right = k; right<m; right++){
            cur += row[right];

            int left = right-k;
            cur -= row[left];

            if (cur==0) count++;
        }
    }

    cout << count << '\n';


    return 0;
}
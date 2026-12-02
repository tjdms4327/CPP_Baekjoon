// 문제 - RGB거리
// 난이도 - Silver1
// 알고리즘 - DP
// 시간복잡도 - O(n)
// 공간복잡도 - O(n)

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<vector<int>> dp(n+1, vector<int>(3, 0)); //row=n, col=RGB=3   // 모든 값 0으로 초기화

    for (int i=1; i<=n; i++){
        int r, g, b;
        cin >> r >> g >> b;

        dp[i][0] = min(dp[i-1][1], dp[i-1][2]) + r;
        dp[i][1] = min(dp[i-1][0], dp[i-1][2]) + g;
        dp[i][2] = min(dp[i-1][1], dp[i-1][0]) + b;
    }

    cout << *min_element(dp[n].begin(), dp[n].end()) << '\n';

    return 0;
}
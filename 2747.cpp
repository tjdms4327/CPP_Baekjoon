// 문제 - 피보나치 수
// 알고리즘 - DP
// 시간복잡도 - O(n)
// 공간복잡도 - O(n)

#include <iostream>
#include <vector>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<long> dp(n+1, 0);
    dp[1] = 1;

    for (int i=2; i<n+1; i++){
        dp[i] = dp[i-1] + dp[i-2];
    }

    cout << dp[n] << '\n';

    return 0;
}
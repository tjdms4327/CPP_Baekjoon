// 문제 - 2×n 타일링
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

    if (n==1) {
        cout << 1 << '\n';
        return 0;
    } 
    else if (n==2) {
        cout << 2 << '\n';
        return 0;
    }


    vector<int> dp(n+1, 0);
    dp[1] = 1;
    dp[2] = 2;
    
    for (int i=3; i<n+1; i++){
        dp[i] = (dp[i-2] + dp[i-1]) % 10007;
    }

    cout << dp[n] << '\n';

    return 0;
}
// 문제 - Bunnies 
// 알고리즘 - DP
// 시간복잡도 - O(nx)
// 공간복잡도 - O(x)

#include <iostream>
#include <vector>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    for (int _=0; _<n; _++){
        int x;
        cin >> x;

        vector<long long> dp(x+1, 1);
        for (int i=2; i<x+1; i++){
            dp[i] = dp[i-2] + dp[i-1];
        }

        cout << dp[x] << '\n';
    }

    return 0;
}
// 문제 - Maximum Subarray
// 난이도 - Silver4
// 알고리즘 - 누적 합

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    for (int _=0; _<t; _++){
        int n; cin >> n;

        vector<int> x(n+1);
        vector<long long> prefix_sum(n+1, 0);
        for (int i=1; i<n+1; i++){
            cin >> x[i];
            prefix_sum[i] = prefix_sum[i-1] + x[i];
        }

        long long maximum = prefix_sum[1];
        for (int i=1; i<=n; i++){
            for (int j=i; j<=n; j++){
                maximum = max(maximum, prefix_sum[j]-prefix_sum[i-1]);
            }
        }

        cout << maximum << '\n';
    }

    return 0;
}
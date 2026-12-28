// 문제 - 수열
// 난이도 - Silver3
// 알고리즘 - 누적 합

#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    vector<int> v(n+1);
    vector<long long> prefix_sum(n+1, 0);
    for (int i=1; i<=n; i++){
        cin >> v[i];
        prefix_sum[i] = prefix_sum[i-1] + v[i];
    }

    long long maximum = LLONG_MIN;
    for (int i=1; i+k<=n+1; i++){
        int j = i+k-1;
        maximum = max(maximum, prefix_sum[j]-prefix_sum[i-1]);
    }

    cout << maximum << '\n';

    return 0;
}
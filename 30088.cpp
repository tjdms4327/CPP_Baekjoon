// 문제 - 공포의 면담실
// 난이도 - Silver5
// 알고리즘 - 누적 합

#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<long long> need(n, 0);
    for (int i=0; i<n; i++){
        int x;
        cin >> x;

        for (int j=0; j<x; j++){
            int one;
            cin >> one;
            need[i] += one;
        }
    }
    sort(need.begin(), need.end());

    vector<long long> prefix_sum(n+1, 0);
    for (int i=1; i<=n; i++){
        prefix_sum[i] = prefix_sum[i-1] + need[i-1];
    }

    cout << accumulate(prefix_sum.begin(), prefix_sum.end(), 0LL) << '\n';

    return 0;
}
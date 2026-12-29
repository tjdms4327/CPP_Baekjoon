// 문제 - 수열 (Easy)
// 난이도 - Silver4
// 알고리즘 - 누적 합

#include <iostream>
#include <vector>

using namespace std;

const long long MOD = 1000000007LL;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; 
    cin >> n;

    vector<int> v(n+1);
    vector<long long> prefix_sum(n+1, 0);
    long long sum = 0;
    for (int i=1; i<=n; i++){
        cin >> v[i];
        prefix_sum[i] = prefix_sum[i-1] + v[i];
        sum = (sum + v[i] * prefix_sum[i-1]) % MOD;
    }

    cout << sum << '\n';

    return 0;
}
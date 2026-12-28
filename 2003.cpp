// 문제 - 수들의 합 2
// 난이도 - Silver4
// 알고리즘 - 누적 합

#include <iostream>
#include <vector>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<int> A(n+1);
    vector<long long> prefix_sum(n+1, 0);
    for (int i=1; i<=n; i++){
        cin >> A[i];
        prefix_sum[i] = prefix_sum[i-1] + A[i];
    }

    int count = 0;
    for (int i=1; i<=n; i++){
        for (int j=i; j<=n; j++){
            long long sum = prefix_sum[j] - prefix_sum[i-1];
            if (sum == m) count++;
        }
    }

    cout << count << '\n';

    return 0;
}
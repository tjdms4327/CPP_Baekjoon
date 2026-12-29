// 문제 - 이건 꼭 풀어야 해!
// 난이도 - Silver3
// 알고리즘 - 정렬, 누적 합

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;

    vector<int> B(n+1);
    for (int i=1; i<=n; i++){
        cin >> B[i];
    }
    sort(B.begin(), B.end());
    
    vector<long long> prefix_sum(n+1, 0);
    for (int i=1; i<=n; i++){
        prefix_sum[i] = prefix_sum[i-1] + B[i];
    }

    for (int i=0; i<q; i++){
        int l, r;
        cin >> l >> r;

        cout << prefix_sum[r]-prefix_sum[l-1] << '\n';
    }

    return 0;
}
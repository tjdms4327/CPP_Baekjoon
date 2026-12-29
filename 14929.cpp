// 문제 - 귀찮아 (SIB) 
// 난이도 - Silver4
// 알고리즘 - 누적 합

#include <iostream>
#include <vector>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;

    vector<int> x(n+1);
    vector<long long> prefix_sum(n+1, 0);
    long long sum = 0;
    for (int i=1; i<=n; i++){
        cin >> x[i];
        prefix_sum[i] = prefix_sum[i-1] + x[i];
        sum += x[i] * prefix_sum[i-1];
    }

    cout << sum << '\n';


    return 0;
}
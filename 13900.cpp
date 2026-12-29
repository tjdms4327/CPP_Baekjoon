// 문제 - 순서쌍의 곱의 합 
// 난이도 - Silver4
// 알고리즘 - 누적 합

#include <iostream>
#include <vector>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; 
    cin >> n;
    
    vector<long long> v(n+1);
    vector<long long> prefix_sum(n+1, 0);
    long long sum = 0;
    for (int i=1; i<n+1; i++){
        cin >> v[i];
        prefix_sum[i] = prefix_sum[i-1] + v[i];
        sum += v[i] * prefix_sum[i-1];
    }

    cout << sum << '\n';

    return 0;
}
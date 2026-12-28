// 문제 - 합 구하기
// 난이도 - Silver3
// 알고리즘 - 누적 합

#include <iostream>
#include <vector>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; 
    cin >> n;

    vector<int> A(n+1);
    vector<long long> prefix_sum(n+1, 0);
    for (int i=1; i<=n; i++){
        cin >> A[i];
        prefix_sum[i] = prefix_sum[i-1] + A[i];
    }

    int m;
    cin >> m;
    for (int _=0; _<m; _++){
        int i, j;
        cin >> i >> j;

        cout << prefix_sum[j]-prefix_sum[i-1] << '\n';
    }


    return 0;
}
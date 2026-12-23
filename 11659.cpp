// 문제 - 구간 합 구하기 4
// 난이도 - Silver3
// 알고리즘 - 누적 합
// 시간복잡도 - O(n+m)
// 공간복잡도 - O(1)

#include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    int S[100001]  = {};
    for (int i = 1; i<=n; i++){
        int a;
        cin >> a;
        S[i] = S[i-1] + a;
    }

    for (int x=0; x<m; x++){
        int i, j;
        cin >> i >> j;
        cout << S[j] - S[i-1] << '\n';
    }

    return 0;
}
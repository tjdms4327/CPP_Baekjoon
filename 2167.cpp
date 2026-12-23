// 문제 - 2차원 배열의 합
// 난이도 - Silver5
// 알고리즘 - 누적 합
// 시간복잡도 - O(nm + k)
// 공간복잡도 - O(nm)

#include <iostream>
#include <vector>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> A(n+1, vector<int>(m+1, 0));
    vector<vector<int>> prefix_sum(n+1, vector<int>(m+1, 0));

    for (int i=1; i<=n; i++){
        for (int j=1; j<=m; j++){
            cin >> A[i][j];

            prefix_sum[i][j] = prefix_sum[i-1][j]+ prefix_sum[i][j-1] - prefix_sum[i-1][j-1]+ A[i][j];
        }
    }

    int k;
    cin >> k;
    for (int _=0; _<k; _++){
        int i, j, x, y;
        cin >> i >> j >> x >> y;

        cout << prefix_sum[x][y] - prefix_sum[i-1][y] - prefix_sum[x][j-1] + prefix_sum[i-1][j-1] << '\n';
    }

    return 0;
}
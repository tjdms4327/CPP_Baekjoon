// 문제 - 구간 합 구하기 5
// 난이도 - Silver1
// 알고리즘 - 누적 합
// 시간복잡도 - O(n^2 + m)
// 공간복잡도 - O(n^2)

#include <iostream>
#include <vector>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> A(n+1, vector<int>(n+1, 0)); // 원본 배열
    vector<vector<int>> D(n+1, vector<int>(n+1, 0)); // 합 배열

    for (int i=1; i<=n; i++){
        for (int j = 1; j<=n; j++){
            cin >> A[i][j];

            D[i][j] = D[i-1][j] + D[i][j-1] - D[i-1][j-1] + A[i][j];
        }
    }

    for (int i=0; i<m; i++){
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;

        cout << D[x2][y2] - D[x1-1][y2] - D[x2][y1-1] + D[x1-1][y1-1] << '\n';
    }

    return 0;
}
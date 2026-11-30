// 문제 - 행렬 덧셈
// 난이도 - Bronze3
// 알고리즘 - 구현
// 시간복잡도 - O(nm)
// 공간복잡도 - O(nm)

#include <iostream>
#include <vector>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> a(n, vector<int>(m));
    vector<vector<int>> b(n, vector<int>(m));

    for (int r=0; r<n; r++){
        for (int c=0; c<m; c++){
            cin >> a[r][c];
        }
    }
    for (int r=0; r<n; r++){
        for (int c=0; c<m; c++){
            cin >> b[r][c];
        }
    }

    for (int r=0; r<n; r++){
        for (int c=0; c<m; c++){
            cout << a[r][c] + b[r][c] << ' ';
        }
        cout << '\n';
    }


    return 0;
}
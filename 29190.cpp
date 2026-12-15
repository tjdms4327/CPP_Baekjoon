// 문제 - Стражи
// 난이도 - Bronze3
// 알고리즘 - 브루트포스
// 시간복잡도 - O(m*n)
// 공간복잡도 - O(1)

#include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, x, y, d;
    cin >> n >> m 
        >> x >> y
        >> d;

    int cnt = 0;
    for (int i=1; i<=n; i++){
        for (int j=1; j<=m; j++){
            if (i==x && j==y) continue;
            if (abs(i-x)+abs(j-y) <= d) cnt++;
        }
    }

    cout << cnt << '\n';

    return 0;
}
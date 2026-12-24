// 문제 - Leiutaja number üks
// 난이도 - Bronze3
// 알고리즘 - 구현
// 시간복잡도 - O(1)
// 공간복잡도 - O(1)

#include <iostream>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x, y;
    cin >> x >> y;

    int cur = x + 10*y;

    int mx = 0;
    for (int i=0; i<5; i++){
        int a, b;
        cin >> a >> b;

        mx = max(mx, a+10*b);

    }

    cout << max(0, mx-cur+1) << '\n';

    return 0;
}
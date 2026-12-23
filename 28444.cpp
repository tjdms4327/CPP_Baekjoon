// 문제 - HI-ARC=?
// 난이도 - Bronze5
// 알고리즘 - 구현
// 시간복잡도 - O(1)
// 공간복잡도 - O(1)

#include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int h, i, a, r, c;
    cin >> h >> i >> a >> r >> c;

    cout << h*i - a*r*c << '\n';

    return 0;
}
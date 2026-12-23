// 문제 - 채플이 너무해
// 난이도 - Bronze5
// 알고리즘 - 구현
// 시간복잡도 - O(1)
// 공간복잡도 - O(1)

#include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x;
    cin >> x;

    if (2+x >= 8) cout << "Success!\n";
    else cout << "Oh My God!\n";

    return 0;
}
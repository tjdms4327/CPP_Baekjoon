// 팬들에게 둘러싸인 홍준
// 난이도 - Bronze5
// 알고리즘 - 구현
// 시간복잡도 - O(1)
// 공간복잡도 - O(1)

#include <iostream>
#include <string>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string name;
    cin >> name;

    cout << ":fan::fan::fan:\n";
    cout << ":fan::" << name << "::fan:\n";
    cout << ":fan::fan::fan:\n";

    return 0;
}
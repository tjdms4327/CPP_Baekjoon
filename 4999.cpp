// 문제 - 아!
// 난이도 - Bronze5
// 알고리즘 - 구현
// 시간복잡도 - O(n)
// 공간복잡도 - O(n)

#include <iostream>
#include <string>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string can, want;
    cin >> can >> want;

    if (can.size() >= want.size()) cout << "go\n";
    else cout << "no\n";

    return 0;
}
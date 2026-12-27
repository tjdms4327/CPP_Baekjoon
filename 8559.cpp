// 문제 - Potęga
// 난이도 - Bronze2
// 알고리즘 - 구현
// 시간복잡도 - O(1)
// 공간복잡도 - O(1)

#include <iostream>
#include <string>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    int n = 0;
    for (char c : s){
        n = (n * 10 + (c - '0')) % 4;
    }

    if (s == "0") cout << 1 << '\n';
    else if (n == 1) cout << 2 << '\n';
    else if (n == 2) cout << 4 << '\n';
    else if (n == 3) cout << 8 << '\n';
    else cout << 6 << '\n';

    return 0;
}
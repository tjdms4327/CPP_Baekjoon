// 문제 - 팰린드롬인지 확인하기
// 알고리즘 - 구현
// 시간복잡도 - O(n)
// 공간복잡도 - O(n)

#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    string reversed = s;
    reverse(reversed.begin(), reversed.end());

    if (s==reversed) cout << 1 << '\n';
    else cout << 0 << '\n';

    return 0;
}
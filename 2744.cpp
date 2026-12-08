// 문제 - 대소문자 바꾸기
// 난이도 - Bronze5
// 알고리즘 - 구현
// 시간복잡도 - O(n)
// 공간복잡도 - O(1)

#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    for (char c : s){
        if (islower(c)) cout << (char)toupper(c);
        else cout << (char)tolower(c);
    }
    cout << '\n';

    return 0;
}
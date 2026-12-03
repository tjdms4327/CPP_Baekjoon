// 문제 - BASE16 디코딩
// 난이도 - Bronze2
// 알고리즘 - 구현
// 시간복잡도 - O(n)
// 공간복잡도 - O(1)

#include <iostream>
#include <string>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    for (int i=0; i<s.size(); i+=2){
        string hex = s.substr(i, 2);
        int num = stoi(hex, nullptr, 16);
        cout << (char)num;
    }
    cout << '\n';

    return 0;
}

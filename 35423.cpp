// 문제 - SciComLove (2026)
// 난이도 - Bronze3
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

    string front = "";
    string end = "";
    for (int i=0; i<s.size(); i++){
        if (s[i]=='S') front += "SciCom";
        if (s[i]=='L') end += "Love";
        
    }

    cout << front << end << '\n';

    return 0;
}
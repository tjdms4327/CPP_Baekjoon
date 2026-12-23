// 문제 - 정보보호학부 동아리 소개
// 난이도 - Bronze5
// 알고리즘 - 구현
// 시간복잡도 - O(1)
// 공간복잡도 - O(1)

#include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    char c;
    cin >> c;

    if (c=='M') cout << "MatKor\n";
    else if (c=='W') cout << "WiCys\n";
    else if (c=='C') cout << "CyKor\n";
    else if (c=='A') cout << "AlKor\n";
    else if (c=='$') cout << "$clear\n";

    return 0;
}
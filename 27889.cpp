// 문제 - 특별한 학교 이름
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

    string s;
    cin >> s;

    if (s=="NLCS") cout << "North London Collegiate School\n";
    else if (s=="BHA") cout << "Branksome Hall Asia\n";
    else if (s=="KIS") cout << "Korea International School\n";
    else if (s=="SJA") cout << "St. Johnsbury Academy\n";

    return 0;
}
// 문제 - 코드마스터 2023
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

    if (s == "SONGDO") cout << "HIGHSCHOOL\n";
    else if (s == "CODE") cout << "MASTER\n";
    else if (s == "2023") cout << "0611\n";
    else if (s == "ALGORITHM") cout << "CONTEST\n";

    return 0;
}
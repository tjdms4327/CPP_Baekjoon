// 문제 - Welcome to SMUPC!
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

    int n;
    cin >> n;
    n--;

    string s = "WelcomeToSMUPC";
    cout << s[n % s.size()] << '\n';

    return 0;
}
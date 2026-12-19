// 문제 - 몇개고? 
// 난이도 - Bronze5
// 알고리즘 - 구현
// 시간복잡도 - O(1)
// 공간복잡도 - O(1)

#include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t, s;
    cin >> t >> s;

    if (t>=12 && t<=16 && !s) cout << "320\n";
    else cout << "280\n";

    return 0;
}
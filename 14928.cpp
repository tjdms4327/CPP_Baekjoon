// 문제 - 큰 수 (BIG)
// 난이도 - Bronze5
// 알고리즘 - 구현
// 시간복잡도 - O(n)
// 공간복잡도 - O(n)

#include <iostream>
#include <string>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string n;
    cin >> n;

    long long cur = 0;
    for (int i=0; i< n.size(); i++){
        cur = cur*10 + (n[i]-'0');
        cur %= 20000303;
    }

    cout << cur << '\n';

    return 0;
}
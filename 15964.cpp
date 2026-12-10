// 문제 - 이상한 기호 
// 난이도 - Bronze5
// 알고리즘 - 구현
// 시간복잡도 - O(1)
// 공간복잡도 - O(1)

#include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long a, b;
    cin >> a >> b;

    cout << (a+b)*(a-b) << '\n';

    return 0;
}
// 문제 - 카드 게임
// 난이도 - Bronze5
// 알고리즘 - 구현
// 시간복잡도 - O(1)
// 공간복잡도 - O(1)

#include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x;
    long long sum = 0;

    for (int i=0; i<5; i++){
        cin >> x;
        sum += x;
    }

    cout << sum << '\n';

    return 0;
}
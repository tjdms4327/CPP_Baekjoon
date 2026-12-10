// 문제 - 조별과제를 하려는데 조장이 사라졌다
// 난이도 - Bronze5
// 알고리즘 - 구현
// 시간복잡도 - O(1)
// 공간복잡도 - O(1)

#include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int l;
    cin >> l;

    cout << (l/5) + (l%5!=0) << '\n';

    return 0;
}
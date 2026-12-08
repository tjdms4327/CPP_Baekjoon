// 문제 - 상근이의 친구들
// 난이도 - Bronze5
// 알고리즘 - 구현
// 시간복잡도 - O(n)
// 공간복잡도 - O(1)

#include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;

    while (cin >> a >> b){
        if (a==0 && b==0) break;
        cout << a+b << '\n';
    }

    return 0;
}
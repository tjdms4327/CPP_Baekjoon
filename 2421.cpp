// 문제 - 별 찍기 - 4
// 난이도 - Bronze3
// 알고리즘 - 구현
// 시간복잡도 - O(n)
// 공간복잡도 - O(1)

#include <iostream>
#include <string>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    for (int i=n; i>0; i--){
        cout << string(n-i, ' ') << string(i, '*') << '\n';
    }

    return 0;
}
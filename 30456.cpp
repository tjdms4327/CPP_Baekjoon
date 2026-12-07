// 문제 - 바닥수 
// 난이도 - Bronze1
// 알고리즘 - 구현
// 시간복잡도 - O(l)
// 공간복잡도 - O(l)

#include <iostream>
#include <string>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, l;
    cin >> n >> l;

    cout << string(l-1, '1') << n << '\n';

    return 0;
}
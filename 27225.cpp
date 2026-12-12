// 문제 - Класс 
// 난이도 - Bronze3
// 알고리즘 - 구현
// 시간복잡도 - O(1)
// 공간복잡도 - O(1)

#include <iostream>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    int pair = min(n, m);
    cout << 2*pair + ((n+m)%2==1) << '\n';

    return 0;
}
// 문제 - 세금 
// 난이도 - Bronze5
// 알고리즘 - 구현
// 시간복잡도 - O(1)
// 공간복잡도 - O(1)

#include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    cout << n - n*22/100 << ' '
         << n*8/10 + (n*2/10 - n*2*22/1000) << '\n';

    return 0;
}
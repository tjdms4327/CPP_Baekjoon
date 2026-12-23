// 문제 - 라면 공식
// 난이도 - Bronze5
// 알고리즘 - 구현
// 시간복잡도 - O(n)
// 공간복잡도 - O(1)

#include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    for (int i=0; i<n; i++){
        int a, b, x;
        cin >> a >> b >> x;

        int w = a*(x-1) + b;
        cout << w << '\n';
    }

    return 0;
}
// 문제 - A/B - 2
// 알고리즘 - 구현
// 시간복잡도 - O(1)
// 공간복잡도 - O(1)

#include <iostream>
#include <iomanip>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long a, b;
    cin >> a >> b;

    cout << a/b << '.' ;

    a %= b;
    for (int i=0; i<1000; i++){
        a *= 10;
        cout << a/b;
        a %= b;
    }
    cout << '\n';

    return 0;
}
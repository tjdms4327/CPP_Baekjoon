// 문제 - Ложки 
// 난이도 - Bronze3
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

    if (a == 0 || b == 0){
        cout << 0 << '\n';
        return 0;
    }

    cout << (a*b) / (a+b) << '\n';

    return 0;
}
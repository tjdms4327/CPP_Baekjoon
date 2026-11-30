// 문제 - GCD
// 난이도 - Bronze1
// 알고리즘 - 구현
// 시간복잡도 - O(n log max(a, b))
// 공간복잡도 - O(1)

#include <iostream>
#include <numeric>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    for (int i=0; i<n; i++){
        int a, b;
        cin >> a >> b;
        cout << gcd(a, b) << '\n';
    }

    return 0;
}
// 문제 - 하늘과 핑크
// 난이도 - Bronze1
// 알고리즘 - 구현
// 시간복잡도 - O(n)
// 공간복잡도 - O(1)

#include <iostream>
#include <numeric>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int sumA= 0, sumB = 0;
    for (int i=0; i<n; i++) {
        int x;
        cin >> x;
        sumA += x;
    }
    for (int i=0; i<n; i++) {
        int x;
        cin >> x;
        sumB += x;
    }

    int g = gcd(sumA, sumB);
    cout << sumB/g << ' ' << sumA/g << '\n';

    return 0;
}
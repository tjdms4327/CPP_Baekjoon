// 문제 - 세제곱의 합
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

    long long sum = n*(n+1)/2;
    cout << sum << '\n';
    cout << sum*sum << '\n';

    long long sum2 = 1;
    for (int i=2; i<=n; i++){
        sum2 += i*i*i;
    }
    cout << sum2 << '\n';
    

    return 0;
}
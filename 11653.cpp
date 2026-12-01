// 문제 - 소인수분해 
// 난이도 - Bronze1
// 알고리즘 - 수학
// 시간복잡도 - O(√n)
// 공간복잡도 - O(1)

#include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    for (int i=2; i*i<=n; i++){
        while (n%i==0){
            cout << i << '\n';
            n /= i;
        }
        if (n==1) break;
    }

    if (n>1) cout << n << '\n';

    return 0;
}
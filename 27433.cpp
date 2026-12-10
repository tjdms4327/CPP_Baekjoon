// 문제 - 팩토리얼 2 
// 난이도 - Bronze5
// 알고리즘 - 수학
// 시간복잡도 - O(n)
// 공간복잡도 - O(1)

#include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    if (n<2) {
        cout << 1 << '\n';
        return 0;
    }

    long long result = 1;
    for (int i=2; i<=n; i++){
        result *= i;
    }
    cout << result << '\n';
    
    return 0;
}
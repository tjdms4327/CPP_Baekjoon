// 문제 - 검증수 
// 알고리즘 - 구현
// 시간복잡도 - O(1)
// 공간복잡도 - O(1)

#include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long sum = 0;
    for (int i=0; i<5; i++){
        int x;
        cin >> x;
        sum += x*x;
    }

    cout << sum%10 << '\n';

    return 0;
}
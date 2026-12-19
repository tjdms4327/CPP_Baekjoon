// 문제 - Алекс и стейк
// 난이도 - Bronze3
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

    long long time = 0;
    int left = n;
    for (int i=0; i<n; i+=5){
        time += min(5, left) * 30LL * (i/5 + 1);
        left -= 5;
    }

    cout << time << '\n';

    return 0;
}
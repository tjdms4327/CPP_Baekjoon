// 문제 - Фильтр 
// 난이도 - Bronze3
// 알고리즘 - 구현
// 시간복잡도 - O(n)
// 공간복잡도 - O(1)

#include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, k;
    cin >> n >> m >> k;

    int cur = 0;
    int other = 0;
    for (int i=0; i<n; i++){
        int a;
        cin >> a;

        cur += a;
        if (cur > m) cur = m;

        if (cur<=k){
            other += cur;
            cur = 0;
        } else {
            other += k;
            cur -= k;
        }
    }

    cout << other << '\n';

    return 0;
}
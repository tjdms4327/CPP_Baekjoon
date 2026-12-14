// 문제 - Обучение войск
// 난이도 - Bronze3
// 알고리즘 - 구현
// 시간복잡도 - O(n)
// 공간복잡도 - O(1)

#include <iostream>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int need = (n+1)/2;
    for (int i=0; i<n; i++){
        int a;
        cin >> a;

        if (a==1) need--;
    }

    cout << max(0, need) << '\n';

    return 0;
}
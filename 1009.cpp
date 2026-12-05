// 문제 - 분산처리 
// 난이도 - Bronze2
// 알고리즘 - 구현
// 시간복잡도 - O(tb)
// 공간복잡도 - O(1)

#include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    for (int i = 0; i<t; i++){
        int a, b;
        cin >> a >> b;

        long long cur = 1;
        for (int j=0 ; j<b; j++){
            cur *= a;
            cur %= 10;
        }
        if (cur==0) cur = 10;
        cout << cur << '\n';
    }

    return 0;
}
// 문제 - 경우의 수의 합
// 난이도 - Bronze1
// 알고리즘 - 브루트포스
// 시간복잡도 - O(n(n+m))
// 공간복잡도 - O(1)

#include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    long long count = 0;
    for (int i=0; i<=n+m; i++){
        for (int a=0; a<=n; a++){
            int diff = i - a;
            if (diff<0) break;

            if (diff<=m) count++;
        }
    }

    cout << count << '\n';

    return 0;
}
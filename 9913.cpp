// 문제 - Max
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

    int cnt[1001] = {0};

    for (int i=0; i<n; i++){
        int x;
        cin >> x;
        cnt[x]++;
    }

    int ans = *max_element(cnt, cnt+1001);
    cout << ans << '\n';

    return 0;
}
// 문제 - 슈퍼 마리오
// 난이도 - Bronze1
// 알고리즘 - 누적 합
// 시간복잡도 - O(1)
// 공간복잡도 - O(1)

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<int> prefix_sum(11);
    for (int i=1; i<=10; i++){
        int mushroom;
        cin >> mushroom;

        prefix_sum[i] = prefix_sum[i-1] + mushroom;
    }

    int diff = 100;
    int ans = -1;
    for (int i=1; i<=10; i++){
        int cur = prefix_sum[i];
        int diff_cur = abs(100-cur);
        if (diff_cur < diff){
            ans = cur;
            diff = diff_cur;
        } 
        else if (diff_cur == diff){
            ans = max(cur, ans);
        }
    }

    cout << ans << '\n';

    return 0;
}
// 문제 - 기상청 인턴 신현수
// 난이도 - Bronze1
// 알고리즘 - 누적 합
// 시간복잡도 - O(n)
// 공간복잡도 - O(n)

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int days, k;
    cin >> days >> k;

    vector<int> prefix_sum(days+1);
    for (int i=1; i<=days; i++){
        int temp;
        cin >> temp;

        prefix_sum[i] = prefix_sum[i-1] + temp;
    }

    int max_val = (-100)*k;
    for (int i = 0; i+k<=days; i++){
        int cur = prefix_sum[i+k] - prefix_sum[i];
        max_val = max(max_val, cur);
    }

    cout << max_val << '\n';

    return 0;
}
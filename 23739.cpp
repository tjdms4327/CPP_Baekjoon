// 문제 - 벼락치기
// 난이도 - Bronze1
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

    int count = 0;
    int left_time = 30;
    for (int i=0; i<n; i++){
        int t;
        cin >> t;

        int study = min(left_time, t);
        if (study*2 >= t) count++;

        left_time = max(0, left_time-study);
        if (left_time==0) left_time = 30;
    }

    cout << count << '\n';

    return 0;
}
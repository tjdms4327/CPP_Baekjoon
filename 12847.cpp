// 문제 - 꿀 아르바이트
// 난이도 - Silver3
// 알고리즘 - 슬라이딩 윈도우

#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<int> t(n);
    for (int i=0; i<n; i++) cin >> t[i];
    
    // 초깃값
    long long cur = accumulate(t.begin(), t.begin()+m, 0LL);
    long long maximum = cur;

    for (int right=m; right<n; right++){
        cur += t[right];

        int left = right-m;
        cur -= t[left];

        maximum = max(maximum, cur);
    }

    cout << maximum << '\n';

    return 0;
}
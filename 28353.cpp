// 문제 - 고양이 카페
// 난이도 - Silver3
// 알고리즘 - 투 포인터, 정렬

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    vector<int> w(n);
    for (int i=0; i<n; i++) cin >> w[i];
    sort(w.begin(), w.end());

    int left=0, right = n-1;
    int count = 0;
    while (left < right){
        int l = w[left], r=w[right];
        if (l+r <= k){
            count++;
            left++;
            right--;
        } else right--;
    }

    cout << count << '\n';

    return 0;
}
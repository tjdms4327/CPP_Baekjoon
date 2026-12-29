// 문제 - 올바른 배열
// 난이도 - Silver4
// 알고리즘 - 투 포인터, 정렬

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> v(n);
    for (int i=0; i<n; i++) cin >> v[i];
    sort(v.begin(), v.end());


    int minimum = 5;
    int left = 0, right = 0;
    while (right<n){
        int dist = v[right]-v[left];
        if (dist <= 4) {
            minimum = min(minimum, 5-(right-left+1));
            right++;
        }
        else left++;
    }

    cout << minimum << '\n';

    return 0;
}
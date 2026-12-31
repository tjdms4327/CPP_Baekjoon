// 문제 - 게으른 백곰
// 난이도 - Silver3
// 알고리즘 - 슬라이딩 윈도우

#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    vector<int> ice(1000001, 0);
    for (int i=0; i<n; i++){
        int gi, xi;
        cin >> gi >> xi;

        ice[xi] += gi;
    }

    int window = min(1000001, 2*k+1);

    // 초기값
    long long cur_ice = accumulate(ice.begin(), ice.begin()+window, 0LL); // 총 접근 가능한 거리는 2k+1. 현재 위치의 앞뒤로 k씩 말고 현재 위치에서 앞방향으로만 2k까지라 생각하기
    long long maximum = cur_ice;

    for (int right = window; right<1000001; right++){
        cur_ice += ice[right];

        int left = right-window;
        cur_ice -= ice[left];

        maximum = max(maximum, cur_ice);
    }

    cout << maximum <<'\n'; 

    return 0;
}
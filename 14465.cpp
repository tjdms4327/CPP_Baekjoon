// 문제 - 소가 길을 건너간 이유 5
// 난이도 - Silver2
// 알고리즘 - 슬라이딩 윈도우

#include <iostream>
#include <vector>
#include <numeric>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k, b;
    cin >> n >> k >> b;

    vector<int> broken(n+1, 0); // 1-based
    for (int i=0; i<b; i++) {
        int idx;
        cin >> idx;
        broken[idx] = 1; // 고장만 1
    }

    // 초기 값
    int cur_broken = accumulate(broken.begin()+1, broken.begin()+k+1, 0);
    int min_fix = cur_broken; // 고칠 개수
    
    for (int i=k+1; i<=n; i++){
        if (broken[i]) cur_broken++; // 오른쪽

        int j = i-k; // 왼쪽 빼기
        if (broken[j]) cur_broken--;

        min_fix = min(min_fix, cur_broken);
    }

    cout << min_fix << '\n';


    return 0;
}


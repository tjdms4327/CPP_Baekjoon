// 문제 - 정보대 등산
// 난이도 - Silver2
// 알고리즘 - 누적 합

#include <iostream>
#include <vector>
#include <climits>

using namespace std;

const long long INF = LLONG_MAX;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> cross(n+1);
    for (int i=1; i<=n; i++){
        cin >> cross[i];
    }
    vector<int> left(n+1);
    vector<long long> prefix_left(n+1, 0);
    for (int i=1; i<n; i++){
        cin >> left[i];
        prefix_left[i] = prefix_left[i-1] + left[i];
    }
    vector<int> right(n+1);
    long long right_sum = 0;
    for (int i=1; i<n; i++){
        cin >> right[i];
        right_sum += right[i];
    }

    vector<long long> prefix_right(n+2, 0);
    for (int i=n-1; i> 0; i--){
        prefix_right[i] = prefix_right[i+1] + right[i];
    }

    long long minimum = INF;
    int point = -1; 
    for (int i=1; i<= n; i++){
        long long cur = prefix_left[i-1] + cross[i] + prefix_right[i];
        if (cur < minimum) {
            point = i; 
            minimum = cur;
        } // 낮은 시점부터 확인 -> 최소 거리 같을 때는 확인 필요x
    }

    cout << point << ' ' << minimum << '\n';


    return 0;
}
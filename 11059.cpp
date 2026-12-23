// 문제 - 크리 문자열
// 난이도 - Silver5
// 알고리즘 - 누적 합 
// 시간복잡도 - O(n^2)
// 공간복잡도 - O(n)

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    int n = s.size();

    vector<int> prefix_sum(n+1);
    for (int i=1; i<=n; i++){
        prefix_sum[i] = prefix_sum[i-1] + (s[i-1] - '0');
    }

    int ans = 0;
    for (int i=1; i<=n-1; i++){
        for (int j=i+1; j<=n; j+=2){
            int cur_sum = prefix_sum[j] - prefix_sum[i-1];
                
            int half = (j-i+1)/2;
            int half_sum = prefix_sum[i+half-1] - prefix_sum[i-1];
            if (cur_sum == half_sum*2) {
                ans = max(ans, half*2);
            }
        }
        
    }

    cout << ans << '\n';


    return 0;
}
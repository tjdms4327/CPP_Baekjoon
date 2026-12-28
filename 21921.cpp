// 문제 - 블로그
// 난이도 - Silver3
// 알고리즘 - 누적 합

#include <iostream>
#include <vector>
#include <climits>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, x;
    cin >> n >> x;
    
    vector<int> v(n+1);
    vector<long long> prefix_sum(n+1, 0);
    for (int i=1; i<=n; i++){
        cin >> v[i];
        prefix_sum[i] = prefix_sum[i-1] + v[i];
    }
    if (prefix_sum[n] == 0){
        cout << "SAD\n";
        return 0;
    }

    long long maximum = LLONG_MIN;
    long long visitor = 0;
    for (int i=1; i+x<=n+1; i++){
        int j = i+x-1;
        int cur = prefix_sum[j] - prefix_sum[i-1];
        if (maximum < cur) {
            maximum = cur;
            visitor = 1;
        } 
        else if (maximum == cur) visitor++;
    }

    cout << maximum << '\n';
    cout << visitor << '\n';

    return 0;
}
// 문제 - 소를 찾아라
// 난이도 - Silver4
// 알고리즘 - 누적 합

#include <iostream>
#include <vector>

using namespace std;
#include <string>

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    int n = s.size();

    vector<int> front(n);
    for (int i=1; i<n; i++){
        front[i] = front[i-1];

        string slice = s.substr(i-1, 2);
        if (slice == "))") front[i]++;
    }

    long long ans = 0;
    for (int i=1; i<n; i++){
        if (s.substr(i-1, 2) == "(("){
            ans += front[n-1] - front[i-1];
        }
    }

    cout << ans << '\n';

    return 0;
}
// 문제 - 소수 
// 난이도 - Bronze2
// 알고리즘 - 에라토스테네스의 체
// 시간복잡도 - O(n)
// 공간복잡도 - O(n)

#include <iostream>
#include <vector>
#include <numeric>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int m, n;
    cin >> m >> n;

    vector<bool> prime(n+1, true);
    prime[0] = false;
    prime[1] = false;

    for (int i=2; i*i <= n; i++){ // 에라토스테네스의 체   // 시간복잡도 n log log n
        for (int j=2*i ; j<n+1; j+=i){
            prime[j] = false;
        }
    }

    long long count = 0;
    vector<int> v;
    for (int i=m; i<=n; i++){
        if (prime[i]){
            count++;
            v.push_back(i);
        }
    }

    if (!count) cout << -1 << '\n';
    else {
        cout << accumulate(v.begin(), v.end(), 0LL) << '\n';
        cout << v[0] << '\n';
    }

    return 0;
}
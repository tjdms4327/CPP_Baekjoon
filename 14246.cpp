// 문제 - K보다 큰 구간
// 난이도 - Silver2
// 알고리즘 - 투 포인터

#include <iostream>
#include <vector>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> v(n);
    for (int i=0; i<n; i++) {
        cin >> v[i];
    }

    int k;
    cin >> k;

    long long count = 0;
    int left = 0;
    long long sum = 0;
    for (int right = 0; right<n; right++){
        sum += v[right];

        while (sum > k){
            count += n-right;
            sum -= v[left];
            left++;
        }
    }
    cout << count << '\n';

    return 0;
}
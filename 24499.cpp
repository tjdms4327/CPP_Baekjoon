// 문제 - blobyum
// 난이도 - Silver4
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

    vector<int> A(2*n+1); // 1-based
    for (int i=1; i<=n; i++) {
        int a;
        cin >> a;
        A[i] = a; 
        A[i+n] = a;
    }

    //초기값
    long long cur = accumulate(A.begin()+1, A.begin()+k+1, 0LL);
    long long maximum = cur;

    for (int right=k+1; right<=2*n; right++){
        cur += A[right];

        int left = right-k;
        cur -= A[left];

        maximum = max(maximum, cur);
    }

    cout << maximum << '\n';

    return 0;
}
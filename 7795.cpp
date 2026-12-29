// 문제 - 먹을 것인가 먹힐 것인가
// 난이도 - Silver3
// 알고리즘 - 투 포인터, 정렬

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    for (int _ = 0; _<t; _++){
        int n, m;
        cin >> n >> m;

        vector<int> A(n);
        for (int i=0; i<n; i++) cin >> A[i];
        sort(A.begin(), A.end(), greater<int>());
        vector<int> B(m);
        for (int i=0; i<m; i++) cin >> B[i];
        sort(B.begin(), B.end());

        long long count = 0;
        int ia=0, ib=m-1;
        while (ia<n && ib>=0){
            if (A[ia] > B[ib]){
                count += ib+1;
                ia++;
            }
            else ib--;
        }

        cout << count << '\n';

    }

    return 0;
}
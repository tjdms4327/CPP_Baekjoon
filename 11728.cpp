// 문제 - 배열 합치기
// 난이도 - Silver5
// 알고리즘 - 투 포인터

#include <iostream>
#include <vector>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<int> A(n);
    for (int i=0; i<n; i++) cin >> A[i];
    vector<int> B(m);
    for (int i=0; i<m; i++) cin >> B[i];

    int ia=0, ib=0;
    while (ia<n && ib<m){
        if (A[ia] < B[ib]){
            cout << A[ia++] << ' ';
        }
        else {
            cout << B[ib++] << ' ';
        }
    }

    while (ia<n) cout << A[ia++] << ' ';
    while (ib<m) cout << B[ib++] << ' ';

    return 0;
}
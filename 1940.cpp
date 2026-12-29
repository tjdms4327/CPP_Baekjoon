// 문제 - 주몽 
// 난이도 - Silver4
// 알고리즘 - 투 포인터, 정렬

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<int> A(n);
    for (int i=0; i<n; i++){
        cin >> A[i];
    }
    sort(A.begin(), A.end());

    int count = 0;
    int left = 0, right = n-1;
    while (left < right){
        int cur = A[left] + A[right];
        if (cur == m){
            count++;
            left++;
            right--;
        }
        else if (cur < m){
            left++;
        }
        else right--;
    }


    cout << count << '\n';

    return 0;
}
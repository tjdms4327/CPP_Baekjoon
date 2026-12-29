// 문제 - 두 수의 합
// 난이도 - Silver3
// 알고리즘 - 투 포인터, 정렬 

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> A(n);
    for (int i=0; i<n; i++){
        cin >> A[i];
    }
    sort(A.begin(), A.end()); // 쌍의 개수 찾는 것이니 순서 유지할 필요X

    int x;
    cin >> x;

    int count = 0;
    int left = 0, right = n-1;
    while (left < right){
        int cur = A[left] + A[right];

        if (cur == x){
            count++;
            left++;
            right--;
        }
        else if (cur < x) left++;
        else right--;
    }

    cout << count << '\n';

    return 0;
}
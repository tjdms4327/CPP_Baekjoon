// 문제 - 수들의 합 5
// 난이도 - Silver5
// 알고리즘 - 투 포인터

#include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n; 

    int left = 1, right = 1;
    int count = 1; 
    int sum = 1;

    while (right != n){
        if (sum == n){
            count++;
            right++;
            sum += right;
        }
        else if (sum < n) {
            right++;
            sum += right;
        }
        else {
            sum -= left;
            left++;
        }
    }

    cout << count << '\n';

    return 0;
}
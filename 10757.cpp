// 문제 - 큰 수 A+B
// 난이도 - Bronze5
// 알고리즘 - 구현
// 시간복잡도 - O(n)
// 공간복잡도 - O(n)

#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string a, b, result;
    cin >> a >> b;

    reverse(a.begin(), a.end());
    reverse(b.begin(), b.end());

    int carry = 0;
    int n = max(a.size(), b.size());

    for (int i=0; i<n; i++){
        int sum = carry;

        if (i < a.size()) sum += a[i] - '0';
        if (i < b.size()) sum += b[i] - '0';

        result += (sum%10) + '0';
        carry = sum/10;
    }

    if (carry) result += carry + '0';

    reverse(result.begin(), result.end());
    cout << result << '\n';

    return 0;
}
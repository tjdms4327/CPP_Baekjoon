// 문제 - 소트인사이드
// 알고리즘 - 정렬
// 시간복잡도 - O(n)
// 공간복잡도 - O(n log n)

#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    sort(s.begin(), s.end(), greater<char>());

    cout << s << '\n';

    return 0;
}
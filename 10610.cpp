// 문제 - 30
// 난이도 - Silver4
// 알고리즘 - 정렬
// 시간복잡도 - O(n log n)
// 공간복잡도 - O(n)

#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    long long sum = 0;
    for (char c:s){
        sum += c - '0';
    }

    if (s.find('0')!=string::npos && sum%3==0){
        sort(s.begin(), s.end(), greater<>());
        cout << s << '\n';
    }
    else cout << "-1\n";

    return 0;
}
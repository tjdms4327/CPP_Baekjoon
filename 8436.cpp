// 문제 - Kamil
// 난이도 - Bronze2
// 알고리즘 - 구현
// 시간복잡도 - O(n)
// 공간복잡도 - O(1)

#include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    int count = 1;
    for (char c:s){
        if (string("TDLF").find(c)!=string::npos) count *= 2;
    }

    cout << count << '\n';

    return 0;
}
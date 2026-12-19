// 문제 - 자동완성 
// 난이도 - Bronze5
// 알고리즘 - 구현
// 시간복잡도 - O(1)
// 공간복잡도 - O(1)

#include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    char c;
    cin >> c;

    if (c=='N' || c=='n') cout << "Naver D2\n";
    else cout << "Naver Whale\n";

    return 0;
}
// 문제 - 정보섬의 대중교통
// 난이도 - Bronze5
// 알고리즘 - 구현
// 시간복잡도 - O(1)
// 공간복잡도 - O(1)

#include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, a, b;
    cin >> n >> a >> b;

    if (n>b) cout << "Bus\n";
    else { 
        if (a > b) cout << "Subway\n";
        else if (a == b) cout << "Anything\n";
        else cout << "Bus\n";
    }
    return 0;
}
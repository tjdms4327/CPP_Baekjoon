// 문제 - 크냐?
// 난이도 - Bronze5
// 알고리즘 - 구현
// 시간복잡도 - O(n)
// 공간복잡도 - O(1)

#include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int a, b;

    while (cin >> a >> b){
        if (a==0 && b==0) break;

        if (a>b) cout << "Yes\n";
        else cout << "No\n";
    }

    return 0;
}
// 문제 - Hello Judge
// 난이도 - Bronze5
// 알고리즘 - 구현
// 시간복잡도 - O(n)
// 공간복잡도 - O(1)

#include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    for (int i=1; i<=n; i++){
        cout << "Hello World, Judge " << i << "!\n";
    }

    return 0;
}
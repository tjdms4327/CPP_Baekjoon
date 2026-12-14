// 문제 - CASIO 
// 난이도 - Bronze5 
// 알고리즘 - 구현
// 시간복잡도 - O(1)
// 공간복잡도 - O(1)

# include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n, m;
    cin >> n >> m;

    if (n==m) cout << 1 << '\n';
    else cout << 0 << '\n';

    return 0;
}
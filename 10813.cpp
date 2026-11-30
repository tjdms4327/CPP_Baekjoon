// 문제 - 공 바꾸기
// 난이도 - Bronze2
// 알고리즘 - 구현
// 시간복잡도 - O(n+m)
// 공간복잡도 - O(n)

#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<int> balls(n+1);
    iota(balls.begin(), balls.end(), 0);

    for (int _=0; _<m; _++){
        int i, j;
        cin >> i >> j;
        swap(balls[i], balls[j]); // 두 값 서로 교환   // 시간복잡도 O(1)
    }

    for (int i=1; i<n+1; i++){
        cout << balls[i] << ' ';
    } cout << '\n';


    return 0;
}
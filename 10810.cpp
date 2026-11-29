// 문제 - 공 넣기
// 알고리즘 - 구현
// 시간복잡도 - O(m*n)
// 공간복잡도 - O(n)

#include <iostream>
#include <vector>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<int> ball(n+1, 0);

    for(int x=0; x<m; x++){
        int i, j, k;
        cin >> i >> j >> k;
        for (int y=i; y<=j; y++){
            ball[y] = k;
        }

    }

    for (int i=1; i<n+1; i++){
        cout << ball[i] << ' ';
    }
    cout << '\n';

    return 0;
}
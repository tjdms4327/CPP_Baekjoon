// 문제 - 스케이트보드 
// 난이도 - Bronze3
// 알고리즘 - 정렬
// 시간복잡도 - O(n)
// 공간복잡도 - O(1)

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int max_score = -1;
    for (int i=0; i<n; i++){
        int a, b;
        cin >> a >> b;

        vector<int> trick(5);
        for (int x=0; x<5; x++) cin >> trick[x];
        sort(trick.begin(), trick.end(), greater<>());

        max_score = max(max_score, max(a, b) + trick[0] + trick[1]);
    }

    cout << max_score << '\n';

    return 0;
}
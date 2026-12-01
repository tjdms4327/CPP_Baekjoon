// 문제 - 미역은 식물 아닌데요
// 난이도 - Bronze1
// 알고리즘 - 구현
// 시간복잡도 - O(n+m)
// 공간복잡도 - O(n)

#include <iostream>
#include <vector>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    // -1: 체크X ; 0: 기능존재X ; 1:기능존재
    vector<int> P(n+1, -1); // 기본 : 광합성X
    vector<int> M(n+1, -1); // 기본 : 운동성O

    for (int i=0; i<m; i++){ 
        int a,c;
        char b;
        cin >> a >> b >> c;

        if (b=='P') P[a] = c;
        else M[a] = c; 
    }

    int minCount=0, maxCount=0;
    for (int i=1; i<n+1; i++){ 
        if (P[i]==1 && M[i]==0) {
            minCount++;
            maxCount++;
        }
        else if ((P[i]==1 && M[i]==-1) || 
            (P[i]==-1 && M[i]==0) ||
            (P[i]==-1 && M[i]==-1)) maxCount++;
    }

    cout << minCount << ' ' << maxCount << '\n';

    return 0;
}
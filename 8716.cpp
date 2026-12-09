// 문제 - Pole 
// 난이도 - Bronze2
// 알고리즘 - 구현
// 시간복잡도 - O(1)
// 공간복잡도 - O(1)

#include <iostream>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x1, x2, x3, x4;
    int y1, y2, y3, y4;

    cin >> x1 >> y1 >> x2 >> y2;
    cin >> x3 >> y3 >> x4 >> y4;

    long long width = max(0, min(x2, x4) - max(x1, x3));
    long long height = max(0, min(y1, y3) - max(y2, y4));
    
    cout << width * height << '\n';

    return 0;
}
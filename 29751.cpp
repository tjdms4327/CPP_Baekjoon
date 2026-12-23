// 문제 - 삼각형 
// 난이도 - Bronze5
// 알고리즘 - 구현
// 시간복잡도 - O(1)
// 공간복잡도 - O(1)

#include <iostream>
#include <iomanip>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    double w, h;
    cin >> w >> h;

    cout << fixed << setprecision(1) << w*h/2.0 << '\n'; 

    return 0;
}
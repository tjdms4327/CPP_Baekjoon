// 문제 - 분수찾기
// 알고리즘 - 구현
// 시간복잡도 - O(sqrt(x))
// 공간복잡도 - O(1)

#include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x;
    cin >> x;

    int k = 1;
    while (k < x){
        x -= k;
        k++;
    }
    
    if (k % 2 == 0){
        cout << x << '/' << k-x+1 << '\n';
    }
    else{
        cout << k-x+1 << '/' << x << '\n';
    }

    return 0;
}
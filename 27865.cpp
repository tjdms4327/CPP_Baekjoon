// 문제 - 랜덤 게임?
// 난이도 - bronze1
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

    char judge;
    while (judge!='Y'){
        cout << "? 1" << endl; // 답이 N이면 현재 수 버리고 새로 뽑음 -> 언젠가는 1을 뽑는다
        cin >> judge;
    }
    cout << "! 1" << endl;

    return 0;
}
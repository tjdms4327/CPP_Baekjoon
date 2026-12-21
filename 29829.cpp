// 문제 - Palindroom
// 난이도 - Bronze3
// 알고리즘 - 구현
// 시간복잡도 - O(1)
// 공간복잡도 - O(1)

#include <iostream>
#include <vector>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<int> v(4);
    for (int i=0; i<4; i++){
        cin >> v[i];
    }

    int diff = 0;
    vector<int> ans(4);
    for (int i=0; i<2; i++){
        if (v[i]!= v[3-i]){
            diff++;
        }
        ans[i] = v[i];
        ans[3-i] = v[i];
    }

    if (diff<=1) {
        cout << "JAH\n";
        for (int i:ans) cout << i << ' ';
        cout << '\n';
    }
    else cout << "EI\n";


    return 0;
}
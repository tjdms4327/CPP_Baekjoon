// 문제 - 음계 
// 난이도 - Bronze2
// 알고리즘 - 구현
// 시간복잡도 - O(1)
// 공간복잡도 - O(1)

#include <iostream>
#include <vector>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<int> v(8);
    for (int i=0; i<8; i++){
        cin >> v[i]; 
    }

    bool ascending = true;
    bool descending = true;
    for (int i=1; i<8; i++){
        if (v[i-1] > v[i]) ascending = false;
        else if (v[i-1] < v[i]) descending = false;
    }

    if (ascending) cout << "ascending\n";
    else if (descending) cout << "descending\n";
    else cout << "mixed\n";

    return 0;
}
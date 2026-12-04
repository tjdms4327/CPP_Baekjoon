// 문제 - 세수정렬 
// 난이도 - Bronze4
// 알고리즘 - 정렬
// 시간복잡도 - O(1)
// 공간복잡도 - O(1)

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<int> v(3);

    for (int i=0; i<3; i++){
        cin >> v[i];
    }
    sort(v.begin(), v.end());

    for (int i=0; i<3; i++){
        cout << v[i] << ' ';
    }

    return 0;
}
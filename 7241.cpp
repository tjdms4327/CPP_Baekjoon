// 문제 - Skaičiai
// 난이도 - Bronze2
// 알고리즘 - 브루트포스
// 시간복잡도 - O(1)
// 공간복잡도 - O(1)

#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b, c, x;
    cin >> a >> b >> c >> x;

    vector<int> v = {a, b, c};
    sort(v.begin(), v.end());
    
    int count = 1;
    do {
        if (v[0]*100+v[1]*10+v[2] == x){
            cout << count << '\n';
            break;
        }
        count++;
    } while (next_permutation(v.begin(), v.end()));

    return 0;
}
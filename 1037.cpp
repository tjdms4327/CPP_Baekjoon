// 문제 - 약수 
// 난이도 - Bronze1
// 알고리즘 - 구현
// 시간복잡도 - O(n)
// 공간복잡도 - O(n)

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> v(n);
    for (int i=0; i<n; i++) cin >> v[i];

    cout << *min_element(v.begin(), v.end()) * *max_element(v.begin(), v.end()) << '\n';
    return 0;
}
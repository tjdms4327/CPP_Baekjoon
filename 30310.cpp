// 문제 - Finding Forks 
// 난이도 - Bronze2
// 알고리즘 - 정렬
// 시간복잡도 - O(n log n)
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

    vector<int> a(n);
    for (int i=0; i<n; i++){
        cin >> a[i];
    }
    sort(a.begin(), a.end());

    cout << a[0] + a[1] << '\n';

    return 0;
}
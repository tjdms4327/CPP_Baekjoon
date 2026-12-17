// 문제 - Выражение 
// 난이도 - Bronze3
// 알고리즘 - 브루트포스 
// 시간복잡도 - O(n)
// 공간복잡도 - O(n)

#include <iostream>
#include <vector>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    
    vector<int> v(n+1);
    int sum = 0;
    for (int i=1; i<=n; i++){
        cin >> v[i];
        sum += v[i];
    }

    for (int i=1; i<=n; i++){
        if (sum==2*v[i]) {
            cout << i << '\n';
            return 0;
        }
    }

    return 0;
}
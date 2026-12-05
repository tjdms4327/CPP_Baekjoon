// 문제 - 명령 프롬프트
// 난이도 - Bronze1
// 알고리즘 - 구현
// 시간복잡도 - O(nm)
// 공간복잡도 - O(nm)

#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<string> v(n);
    for (int i=0; i<n; i++) cin >> v[i];

    string result = v[0];
    for (int i = 0; i < v[0].size(); i++) {
        for (int j = 1; j < n; j++) {
            if (v[j][i] != result[i]) {
                result[i] = '?';
                break;
            }
        }
    }

    cout << result << '\n';

    return 0;
}
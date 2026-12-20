// 문제 - Блокировка телефона 
// 난이도 - Bronze3
// 알고리즘 - 구현
// 시간복잡도 - O(1)
// 공간복잡도 - O(1)

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    sort(s.begin(), s.end());

    vector<string> valid = {
        "123", "456", "789",
        "147", "258", "369",
        "580"
    };

    bool unlocked = false;
    for (string v:valid){
        sort(v.begin(), v.end());

        if (s==v){
            unlocked = true;
            break;
        }
    }

    cout << (unlocked ? "Unlocked" : "Locked") << '\n';

    return 0;
}
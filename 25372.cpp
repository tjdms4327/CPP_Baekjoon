// 문제 - 성택이의 은밀한 비밀번호
// 난이도 - Bronze5
// 알고리즘 - 구현
// 시간복잡도 - O(n)
// 공간복잡도 - O(1)

#include <iostream>
#include <string>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    for (int i=0;i<n; i++){
        string s;
        cin >> s;
        
        int length = s.length();
        if (length>=6 && length<=9) cout << "yes\n";
        else cout << "no\n";
    }

    return 0;
}
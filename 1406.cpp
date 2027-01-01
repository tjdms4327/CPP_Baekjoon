// 문제 - 에디터
// 난이도 - Silver2
// 알고리즘 - 스택

#include <iostream>
#include <string>
#include <stack>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    stack<char> left, reverse_right;
    string s;
    cin >> s;
    for (char c:s) left.push(c);

    int m;
    cin >> m;
    for (int _=0; _<m; _++){
        char comd; cin >> comd;
        if (comd=='L' && !left.empty()){
            reverse_right.push(left.top());
            left.pop();
        }
        else if (comd=='D' && !reverse_right.empty()){
            left.push(reverse_right.top());
            reverse_right.pop();
        }
        else if (comd=='B' && !left.empty()){
            left.pop();
        }
        else if (comd=='P'){
            char x; cin >> x;
            left.push(x);
        }
    }

    while (!left.empty()){
        reverse_right.push(left.top());
        left.pop();
    }
    while(!reverse_right.empty()) {
        cout << reverse_right.top();
        reverse_right.pop();
    }
    cout << '\n';

    return 0;
}
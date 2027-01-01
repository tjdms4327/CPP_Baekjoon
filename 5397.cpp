// 문제 - 키로거
// 난이도 - Silver2
// 알고리즘 - 스택

#include <iostream>
#include <string>
#include <stack>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    for (int _=0; _<t; _++){
        string s;
        cin >> s;

        stack<char> left, reversed_right;
        for (char c:s){
            if (c=='-') {
                if (!left.empty()) left.pop();
            }
            else if (c=='<'){
                if (!left.empty()){
                    reversed_right.push(left.top());
                    left.pop();
                }
            }
            else if (c=='>'){
                if (!reversed_right.empty()){
                    left.push(reversed_right.top());
                    reversed_right.pop();
                }
            }
            else left.push(c);
        }

        while (!left.empty()){
            reversed_right.push(left.top());
            left.pop();
        }
        
        while (!reversed_right.empty()){
            cout << reversed_right.top();
            reversed_right.pop();
        }
        cout << '\n';
    }

    return 0;
}
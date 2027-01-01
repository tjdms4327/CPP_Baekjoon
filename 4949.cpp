// 문제 - 균형잡힌 세상 
// 난이도 - Silver4
// 알고리즘 - 스택

#include <iostream>
#include <string>
#include <stack>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    while (getline(cin, s)){
        if (s==".") return 0;

        stack<char> Stack;
        for (char c:s){
            if (c=='(' || c=='[') Stack.push(c);
            else if (c==')'){
                if (!Stack.empty() && Stack.top()=='(') Stack.pop();
                else Stack.push(c);
            }
            else if (c==']'){
                if (!Stack.empty() && Stack.top()=='[') Stack.pop();
                else Stack.push(c);
            }
        }
        if (Stack.empty()) cout << "yes\n";
        else cout << "no\n";
    }

    return 0;
}
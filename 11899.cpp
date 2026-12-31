// 문제 - 괄호 끼워넣기 
// 난이도 - Silver3
// 알고리즘 - 스택

#include <iostream>
#include <string>
#include <stack>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    stack<int> myStack;
    for (char c : s){
        if (c=='(') myStack.push(c);
        else {
            if (!myStack.empty() && myStack.top()=='(') myStack.pop();
            else myStack.push(c);
        }
    }

    cout << myStack.size() << '\n';

    return 0;
}
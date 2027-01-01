// 문제 - 좋은 단어
// 난이도 - Silver4
// 알고리즘 - 스택

#include <iostream>
#include <string>
#include <stack>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int count = 0;
    for (int _=0; _<n;_++){
        string s;
        cin >> s;

        stack<char> Stack;
        for (int i=0; i<s.size(); i++){
            char c = s[i];

            if (Stack.empty()) Stack.push(c);
            else{
                if (Stack.top()==c) Stack.pop();
                else Stack.push(c);
            }
        }
        if (Stack.size()==0) count++;
    }
    cout << count << '\n';


    return 0;
}
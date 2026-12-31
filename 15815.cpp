// 문제 - 천재 수학자 성필
// 난이도 - Silver3
// 알고리즘 - 스택

#include <iostream>
#include <string>
#include <stack>
#include <cctype>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    stack<int> nums;
    for (char c : s){
        if (isdigit(c)) nums.push(c-'0');
        else {
            int b = nums.top(); nums.pop();
            int a = nums.top(); nums.pop();

            int res;
            switch (c){
                case '+': 
                    res = a+b; 
                    break;
                case '-': 
                    res = a-b;
                    break;
                case '*': 
                    res = a*b;
                    break;
                case '/':
                    res = a/b;
                    break;
            }
            nums.push(res);
        }
    }

    cout << nums.top() << '\n';

    return 0;
}
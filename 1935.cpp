// 문제 - 후위 표기식2
// 난이도 - Silver3
// 알고리즘 - 스택

#include <iostream>
#include <iomanip>
#include <string>
#include <vector>
#include <stack>
#include <cctype>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    string s;
    cin >> s;

    vector<double> v(n);
    for (int i=0; i<n; i++) cin >> v[i];

    stack<double> Stack;
    for (char c:s){
        if (isalpha(c)){
            Stack.push(v[c-'A']);
        }
        else {
            double b = Stack.top(); Stack.pop();
            double a = Stack.top(); Stack.pop();

            double res;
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
            Stack.push(res);
        }
    }

    cout << fixed << setprecision(2) << Stack.top() << '\n';

    return 0;
}
// 문제 - 단어 뒤집기 2
// 난이도 - Silver3
// 알고리즘 - 스택

#include <iostream>
#include <string>
#include <stack>

using namespace std;

stack<char> Stack;
void print();

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    bool open = false;

    string s;
    getline(cin, s);
    for (char c:s){
        if (c=='<') open = true;

        if (open) {
            print();
            cout << c;
            }
        else {
            if (c==' '){
                print();
                cout << c;
            }
            else Stack.push(c);
        }

        if (c=='>') open=false;
    }

    print();

    return 0;
}

void print(){
    while (!Stack.empty()){
        cout << Stack.top();
        Stack.pop();
    }
}
// 문제 - 퍼시스턴트 스택
// 난이도 - Silver3
// 알고리즘 - 스택

#include <iostream>
#include <stack>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int q;
    cin >> q;

    stack<int> myStack;
    stack<pair<int, int>> prev;
    for (int _=0; _<q; _++){
        int comd;
        cin >> comd;

        if (comd==2) {
            prev.push({2, myStack.top()});
            myStack.pop();
        }
        else if (comd==4) cout << myStack.size() << '\n';
        else if (comd==5){
            if (myStack.empty()) cout << "-1\n";
            else cout << myStack.top() << '\n';
        }
        else if (comd==1){
            int i;
            cin >> i;
            myStack.push(i);
            prev.push({1, myStack.top()});
        }
        else if (comd==3){
            int j;
            cin >> j;

            for (int i=0; i<j; i++){
                int last = prev.top().first;
                int data = prev.top().second;
                prev.pop();

                if (last==1) myStack.pop();
                else if (last==2) myStack.push(data);
            }
        }
    }

    return 0;
}
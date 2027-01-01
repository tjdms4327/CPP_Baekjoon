// 문제 - 스택 2
// 난이도 - Silver4
// 알고리즘 - 스택

#include <iostream>
#include <stack>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    stack<int> Stack;

    int n;
    cin >> n;
    for (int i=0; i<n; i++){
        int comd; cin >> comd;

        if (comd==1){
            int x; cin >> x;
            Stack.push(x);
        }
        else if (comd==2){
            if (Stack.empty()) cout << -1 << '\n';
            else{
                cout << Stack.top() << '\n';
                Stack.pop();
            }
        }
        else if (comd==3) cout << Stack.size() << '\n';
        else if (comd==4){
            if (Stack.empty()) cout << 1 << '\n';
            else cout << 0 << '\n';
        }
        else if (comd==5){
            
            if (Stack.empty()) cout << -1 << '\n';
            else cout << Stack.top() << '\n';
        }
    }

    return 0;
}
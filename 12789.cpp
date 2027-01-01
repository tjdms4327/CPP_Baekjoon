// 문제 - 도키도키 간식드리미
// 난이도 - Silver3
// 알고리즘 - 스택

#include <iostream>
#include <vector>
#include <stack>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;

    stack<int> Stack;
    vector<int> v(n);
    for (int i=0; i<n; i++) cin >> v[i];

    int target = 1;
    int idx = 0;
    for (int i=0; i<n; i++){
        if (v[i] == target) target++;
        else Stack.push(v[i]);

        while (!Stack.empty() && Stack.top() == target){
            Stack.pop();
            target++;
        }
    }

    if (target == n+1) cout << "Nice\n";
    else cout << "Sad\n";

    return 0;
}
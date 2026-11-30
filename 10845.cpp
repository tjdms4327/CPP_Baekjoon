// 문제 - 큐
// 난이도 - Silver4
// 알고리즘 - 자료구조, 큐
// 시간복잡도 - O(n)
// 공간복잡도 - O(n)

#include <iostream>
#include <queue>
#include <string>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    queue<int> q;
    for (int i=0; i<n; i++){
        string cmd;
        cin >> cmd;

        if (cmd=="size") {
            cout << q.size() << '\n';
        } else if (cmd=="empty"){
            cout << q.empty() << '\n';
        } else if (cmd=="push"){
            int x;
            cin >> x;
            q.push(x);
        } else {
            if (q.empty()) cout << -1 << '\n';
            else {
                if (cmd=="pop"){ 
                    cout << q.front() << '\n';
                    q.pop();
                } 
                else if (cmd=="front") cout << q.front() << '\n';
                else cout << q.back() << '\n';
            }
        }
    }

    return 0;
}
// 문제 - 큐 2 
// 난이도 - Silver4
// 알고리즘 - 큐

#include <iostream>
#include <queue>
#include <string>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    queue<int> myQueue;

    int n; cin >> n;
    for (int i=0; i<n; i++){
        string comd; cin >> comd;
        if (comd=="push"){
            int x; cin >> x;
            myQueue.push(x);
        } 
        else if (comd=="pop"){
            if (myQueue.empty()) cout << "-1\n";
            else {
                cout << myQueue.front() << '\n';
                myQueue.pop();
            }
        }
        else if (comd=="size") cout << myQueue.size() << '\n';
        else if (comd=="empty"){
            if (myQueue.empty()) cout << "1\n";
            else cout << "0\n";
        }
        else if (comd=="front"){
            if (myQueue.empty()) cout << -1 << '\n';
            else cout << myQueue.front() << '\n';
        }
        else if (comd=="back"){
            if (myQueue.empty()) cout << -1 << '\n';
            else cout << myQueue.back() << '\n';
        }

    }

    return 0;
}
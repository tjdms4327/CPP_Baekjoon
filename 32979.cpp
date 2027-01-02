// 문제 - 아파트 
// 난이도 - Silver5
// 알고리즘 - 큐

#include <iostream>
#include <queue>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int t; cin >> t;

    queue<int> myQueue;
    for (int i=0; i<2*n; i++){
            int a; cin >> a;
            myQueue.push(a);
        }

    for (int _=0; _<t; _++){
        int b; cin >> b;
        for (int i=0; i<b-1; i++){
            myQueue.push(myQueue.front());
            myQueue.pop();
        }
        cout << myQueue.front() << ' ';
    }
    cout << '\n';

    return 0;
}
// 문제 - Router
// 난이도 - Silver4
// 알고리즘 - 큐

#include <iostream>
#include <queue>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;

    queue<int> myQueue;
    int x;
    while (cin >> x){
        if (x==-1) break;

        if (x>0 && myQueue.size()<n) myQueue.push(x);
        else if (x==0 && !myQueue.empty()) myQueue.pop();
    }

    if (myQueue.empty()){
        cout << "empty\n";
        return 0;
    }
    while (!myQueue.empty()){
        cout << myQueue.front() << ' ';
        myQueue.pop();
    }

    cout << '\n';

    return 0;
}
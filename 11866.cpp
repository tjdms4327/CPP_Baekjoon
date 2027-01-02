// 문제 - 요세푸스 문제 0
// 난이도 - Silver4
// 알고리즘 - 큐

#include <iostream>
#include <queue>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    queue<int> myQueue;
    for (int i=1; i<=n; i++) myQueue.push(i);

    cout << '<';
    while (!myQueue.empty()){
        if (myQueue.size() < n) cout << ", ";
        for (int i=0; i<k-1; i++){
            myQueue.push(myQueue.front());
            myQueue.pop();
        }
        cout << myQueue.front(); // 제거
        myQueue.pop();
    }

    cout << '>';
    
    return 0;
}
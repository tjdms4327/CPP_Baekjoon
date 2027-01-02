// 문제 - 카드1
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

    queue<int> myQueue;
    for (int i=1; i<=n; i++) myQueue.push(i);

    while (myQueue.size()>1){
        cout << myQueue.front() << ' '; 
        myQueue.pop();
        
        myQueue.push(myQueue.front());
        if (myQueue.size() >= 1) myQueue.pop();
    }
    cout << myQueue.front() << '\n'; 

    return 0;
}
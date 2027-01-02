// 문제 - 프린터 큐
// 난이도 - Silver3
// 알고리즘 - 큐, 우선순위 큐

#include <iostream>
#include <queue>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    for (int _=0; _<t; _++){
        int n, m;
        cin >> n >> m;

        queue<pair<int, int>> myQueue;
        priority_queue<int> pq;
        int maximum = 0;
        for (int i=0; i<n; i++) {
            int x;
            cin >> x;
            myQueue.push({x, i});
            pq.push(x);
        }

        int count = 0;
        while (true){

            int important = pq.top();
            if (myQueue.front().first < important){
                myQueue.push(myQueue.front());
                myQueue.pop();
            } 
            else{
                count++;
                if (myQueue.front().second==m){
                    cout << count << '\n';
                    break;
                }
                myQueue.pop();
                pq.pop();
            } 
        }
    }

    return 0;
}
// 문제 - 숨바꼭질 
// 난이도 - Silver1
// 알고리즘 - 그래프, BFS
// 시간복잡도 - O(n)
// 공간복잡도 - O(1)

#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int n, k;

const long long INF = 1e9;

vector<int> dist(100001, INF); 
int bfs(int cur){
    if (cur==k) return 0;
    dist[cur] = 0;

    queue<int> q;
    q.push(cur);


    while (!q.empty()){
        int x = q.front();
        q.pop();

        for (int nxt : {x-1, x+1, 2*x}){
            if (nxt<0 || nxt>100000) continue;
            if (dist[nxt] != INF) continue;

            dist[nxt] = dist[x]+1;
            q.push(nxt);

            if (nxt==k) return dist[nxt];
        }
    }
    return -1;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> k;

    int move = bfs(n);
    cout << move << '\n';
    

    return 0;
}
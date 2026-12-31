// 문제 - 과제는 끝나지 않아!
// 난이도 - Silver3
// 알고리즘 - 스택

#include <iostream>
#include <stack>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    long long score = 0;
    stack<pair<int, int>> time;
    for (int i=0; i<n; i++){
        int x; cin >> x;

        int a=0, t=0;
        if (x==1){
            cin >> a >> t;
            t -= 1; // 들어온 타임에도 수행
        }
        else {
            if (!time.empty()) {
                a = time.top().first;
                t = time.top().second - 1;
                time.pop();
            }
        }
    
        if (t==0) score += a; 
        else  time.push({a, t});
    }

    cout << score << '\n';

    return 0;
}
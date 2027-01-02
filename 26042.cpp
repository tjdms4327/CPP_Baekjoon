// 문제 - 식당 입구 대기 줄
// 난이도 - Silver5
// 알고리즘 - 큐

#include <iostream>
#include <queue>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    queue<int> myQueue;

    int n; cin >> n;

    int left = 0;
    int maximum = left;
    int last_num = 100001;

    for (int i=0; i<n; i++){
        int comd; cin >> comd;

        if (comd==2 && !myQueue.empty()) {
            myQueue.pop();
            left--;
        }
        else if (comd==1){
            int a;
            cin >> a;
            myQueue.push(a);
            left++;
            
            if (maximum < left){
                maximum = left;
                last_num = myQueue.back();
            }
            else if (maximum == left){
                last_num = min(last_num, myQueue.back());
            }
        }
    }

    cout << maximum << ' ' << last_num << '\n';

    return 0;
}
// 문제 - 막대기
// 난이도 - Bronze2
// 알고리즘 - 스택

#include <iostream>
#include <stack>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    stack<int> height;

    for (int i=0; i<n; i++){
        int h;
        cin >> h;

        height.push(h);
    }

    int maximum = -1;
    int count = 0;
    while (!height.empty()){
        int h = height.top();
        height.pop();

        if (maximum < h){
            count++;
            maximum = h;
        }
    }

    cout << count << '\n';

    return 0;
}
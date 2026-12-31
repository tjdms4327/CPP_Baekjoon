// 문제 - 스택 수열 
// 난이도 - Silver2
// 알고리즘 - 스택

#include <iostream>
#include <vector>
#include <stack>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> A(n, 0);
    vector<char> resultV;

    for (int i=0; i<n; i++) cin >> A[i];

    stack<int> myStack;
    int num = 1; // 오름차순 수

    for (int i=0; i<A.size(); i++){
        int su = A[i]; // 현재 수열의 수

        // 현재 수열값 >= 오름차순 자연수 -> push()
        if (su >= num){
            while (su >= num){
                myStack.push(num++);
                resultV.push_back('+');
            }
            myStack.pop();
            resultV.push_back('-');
        }
        // 현재 수열값 < 오름차순 자연수 -> pop()
        else {
            int n = myStack.top();
            myStack.pop();
            // 스택 가장 위의 수가 만들어야 하는 수보타 크면 출력 불가
            if (n>su){
                cout << "NO\n";
                return 0;
            }
            else resultV.push_back('-');
        }
    }

    for (int i=0; i<resultV.size(); i++){
        cout << resultV[i] << '\n';
    }

    return 0;
}
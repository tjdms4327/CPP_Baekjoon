// 문제 - Number Game
// 난이도 - Bronze1
// 알고리즘 - 구현
// 시간복잡도 - O(nt)
// 공간복잡도 - O(1)

#include <iostream>
#include <vector>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    for (int i=0; i<t; i++){
        int n;
        cin >> n;

        int ans = 0;
        for (int x = 2; x<= n ; x++){
            int temp = n;

            while (temp%x==0){
                ans++;
                temp/=x;
            }
        }

        cout << ans << '\n';

    }

    return 0;
}
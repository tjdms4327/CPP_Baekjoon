// 문제 - Можно и отдохнуть
// 난이도 - Bronze3
// 알고리즘 - 구현
// 시간복잡도 - O(n)
// 공간복잡도 - O(1)

#include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    long long cnt = 0;
    for (int i=0; i<n; i++){
        long long a, b, c;
        cin >> a >> b >> c;

        if (k>=a && (k-a)%b==0) cnt+= c;
    }

    cout << cnt << '\n'; 

    return 0;
}
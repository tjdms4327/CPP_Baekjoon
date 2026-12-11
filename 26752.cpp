// 문제 - Zegarek 
// 난이도 - Bronze3
// 알고리즘 - 구현
// 시간복잡도 - O(1)
// 공간복잡도 - O(1)

#include <iostream>
#include <iomanip>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int h, m, s;
    cin >> h >> m >> s;

    s++;
    if (s>=60){
        s -= 60;
        m++;
        
        if (m>=60){
            m -= 60;
            h++;

            if (h>=24) h -= 24;
        }
    }

    cout << setfill('0')
         << setw(2) << h << ":"
         << setw(2) << m << ":"
         << setw(2) << s << '\n'; 

    return 0;
}
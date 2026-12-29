// 문제 - CD
// 난이도 - Silver5
// 알고리즘 - 투 포인터

#include <iostream>
#include <vector>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    while (cin >> n >> m){
        if (n==0 && m==0) return 0;

        vector<int> sang(n);
        for (int i=0; i<n; i++) cin >> sang[i];
        vector<int> sun(m);
        for (int i=0; i<m; i++) cin >> sun[i];

        int idx1=0, idx2=0;
        int count = 0;
        while (idx1<n && idx2<m){
            int sang_x = sang[idx1];
            int sun_x = sun[idx2];

            if (sang_x==sun_x){
                count++;
                idx1++;
                idx2++;
            }
            else if (sang_x < sun_x){
                idx1++;
            }
            else idx2++;
        }

        cout << count << '\n';
    }

    return 0;
}
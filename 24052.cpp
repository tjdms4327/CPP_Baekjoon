// 문제 - 알고리즘 수업 - 삽입 정렬 2
// 난이도 - Bronze1
// 알고리즘 - 정렬
// 시간복잡도 - O(n^2)
// 공간복잡도 - O(n)

#include <iostream>
#include <vector>

using namespace std;

int n, k;
vector<int> a;

bool insertion_sort(vector<int> &a) {  // 연산 횟수 = n*(n-1)/2
    for (int i=1; i<n; i++){
        int loc = i-1;
        int newItem = a[i];

        while (0 <= loc && newItem < a[loc]) {
            a[loc + 1] = a[loc];
            loc--;
            k--;

            if (k==0) return true;
        }
        if (loc + 1 != i) {
            a[loc + 1] = newItem;
            k--;
            if (k==0) return true;
        }
    }
    return false;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> k;

    a.resize(n);
    for (int i=0; i<n;i++){
        cin >> a[i];
    }

    if (insertion_sort(a)) {
        for (int x:a){
            cout << x << ' ';
        }
        cout << '\n';
    }
    else cout << "-1\n";


    return 0;
}
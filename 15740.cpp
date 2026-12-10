// 문제 - A+B - 9
// 난이도 - Bronze5
// 알고리즘 - 구현
// 시간복잡도 - O(n)
// 공간복잡도 - O(n)

#include <iostream>
#include <boost/multiprecision/cpp_int.hpp>

using namespace std;
using namespace boost::multiprecision;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cpp_int a, b;
    cin >> a >> b;

    cout << a+b << '\n';

    return 0;
}
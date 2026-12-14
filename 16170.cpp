// 문제 - 오늘의 날짜는? 
// 난이도 - Bronze5
// 알고리즘 - 구현
// 시간복잡도 - O(1)
// 공간복잡도 - O(1)

#include <iostream>
#include <ctime>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    time_t now = time(nullptr); // 현재 시각 가져오기
    tm* utc = gmtime(&now); // UTC 기준으로 변환

    cout << utc->tm_year+1900 << '\n'
         << utc->tm_mon+1 << '\n'
         << utc->tm_mday << '\n';

    return 0;
}
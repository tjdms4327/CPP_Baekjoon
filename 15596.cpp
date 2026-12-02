// 문제 - 정수 N개의 합
// 난이도 - Bronze2
// 알고리즘 - 구현
// 시간복잡도 - O(n)
// 공간복잡도 - O(1)

// array의 sum return하는 함수만 구현

#include <vector>
#include <numeric>

long long sum(std::vector<int> &a){
    return std::accumulate(a.begin(), a.end(), 0LL);
}
// 문제 - DNA 비밀번호
// 난이도 - Silver2
// 알고리즘 - 슬라이딩 윈도우

#include <iostream>

using namespace std;

int checkArr[4];
int myArr[4];
int checkSecret = 0; // 조건 충족 개수
void Add(char c);
void Remove(char c);

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int s, p;
    cin >> s >> p;
    
    int result = 0;
    string A;
    cin >> A;

    for (int i=0; i<4; i++){ // 각 DNA 조건
        cin >> checkArr[i];
        if (checkArr[i]==0) checkSecret++;
    }

    for (int i=0; i<p; i++) { // 초기 p부분 처리
        Add(A[i]);
    }
    if (checkSecret==4) result++;

    // 슬라이딩 윈도우
    for (int i=p; i<s; i++){
        int j = i-p; // 맨 앞 부분 빼기
        Add(A[i]);
        Remove(A[j]);
        
        if (checkSecret==4) result++;
    }
    cout << result << '\n';

    return 0;
}

void Add(char c){
    switch (c){
        case 'A':
            myArr[0]++;
            if (myArr[0]==checkArr[0]) checkSecret++;
            break;
        case 'C':
            myArr[1]++;
            if (myArr[1]==checkArr[1]) checkSecret++;
            break;
        case 'G':
            myArr[2]++;
            if (myArr[2]==checkArr[2]) checkSecret++;
            break;
        case 'T':
            myArr[3]++;
            if (myArr[3]==checkArr[3]) checkSecret++;
            break;
    }
}

void Remove(char c){
    switch (c){
        case 'A':
            if (myArr[0]==checkArr[0]) checkSecret--;
            myArr[0]--;
            break;
        case 'C':
            if (myArr[1]==checkArr[1]) checkSecret--;
            myArr[1]--;
            break;
        case 'G':
            if (myArr[2]==checkArr[2]) checkSecret--;
            myArr[2]--;
            break;
        case 'T':
            if (myArr[3]==checkArr[3]) checkSecret--;
            myArr[3]--;
            break;
    }
}
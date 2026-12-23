#include<bits/stdc++.h>

using namespace std;

#define MAX (50 + 2)
#define SIZE 8

int M, N;
int arr[MAX][MAX];
int answer = 64;

void input_data(){
    ifstream fin("18data.txt");
    fin >> N >> M;

    string str;

    for(int i = 1; i <= N; i++){
        fin >> str;

        for(int j = 1; j <= M; j++){
            arr[i][j] = (str[j - 1] == 'B');
        }
    }
}

void sol(){
    for(int i = 1; i <= N - SIZE + 1; i++){
        for(int j = 1; j <= M - SIZE + 1; j++){
            int cnt = 0;

            for(int k = 0; k < SIZE; k++){
                for(int p = 0; p < SIZE; p++){
                    if(arr[i + k][j + p] != (k + p) % 2){
                        cnt++;
                    }
                }
            }

            answer = min(answer, min(cnt, SIZE * SIZE - cnt));

            if(answer == 0) return;
        }
    }
}

int main(void){
    input_data();
    sol();

    cout << answer << '\n';

    return 0;
}
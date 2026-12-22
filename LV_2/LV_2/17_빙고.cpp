#include<bits/stdc++.h>

using namespace std;

#define N 5

int x_cnt[N + 1];
int y_cnt[N + 1];

typedef struct _node{
    int x;
    int y;
}node;

node pos[N * N + 1];

fstream fin("17data.txt");

void input_data(){
    int n;

    for(int i = 1; i <= N; i++){
        for(int j = 1; j <=N; j++){
            fin >> n;
            pos[n].x = j;
            pos[n].y = i;
        }
    }
    return;
}

int sol(){
    int n;
    int d_cnt = 0;
    int u_cnt = 0;
    int bingo_cnt = 0;
    for(int i = 1; i <= N * N; i++){
        fin >> n;
        x_cnt[pos[n].x]++;
        y_cnt[pos[n].y]++;

        if(x_cnt[pos[n].x] == N) bingo_cnt++;
        if(y_cnt[pos[n].y] == N) bingo_cnt++;
        if(pos[n].x == pos[n].y) {
            d_cnt++;
            if(d_cnt == N) bingo_cnt++;
        }
        if(pos[n].x + pos[n].y == N + 1) {
            u_cnt++;
            if(u_cnt == N) bingo_cnt++;
        }
        if(bingo_cnt >= 3) return i;
    }

    return 0;
}

int main(void){
    input_data();
    cout << sol() << '\n';

    return 0;
}
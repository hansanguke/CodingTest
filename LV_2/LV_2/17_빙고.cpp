#include<bits/stdc++.h>

using namespace std;

#define N 5

int arr[N][N];
int visited[N][N];
int answer;
int total;
queue<int> q;

void input_data(){
    fstream fin("17data.txt");
    int n;

    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            fin >> arr[i][j];
        }
    }

    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            fin >> n;
            q.push(n);
        }
    }
    
}

void print_data(){
    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            cout << visited[i][j] << " ";
        }
        cout << '\n';
    }
    cout << "=======" << total << "===========" << '\n';
}

void check(){
    int cnt1 = 0;
    int cnt2 = 0;
    int u = 0;
    int d = 0;
    total = 0;
    bool u_cnt = true;
    bool d_cnt = true;

    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            if(visited[i][j] == 1) cnt1++;
            if(visited[j][i] == 1) cnt2++;
            if((i + j) == 4 && visited[i][j] == 1) u++;
            if((i - j) == 0 && visited[i][j] == 1) d++;
            if(u == 5 && u_cnt) {
                total++;
                u_cnt = false;
            }
            if(d == 5 && d_cnt) {
                total++;
                d_cnt = false;
            }
            if(cnt1 == 5) total++;
            if(cnt2 == 5) total++;
            if(total >= 3) return;
        }
        cnt1 = 0;
        cnt2 = 0;
    }
}

void sol(){
    int curr = 0;
    while(!q.empty()){
        curr = q.front();
        q.pop();
        answer++;
        for(int i = 0; i < N; i++){
            for(int j = 0; j < N; j++){
                if(arr[i][j] == curr) {
                    visited[i][j] =  1;
                    break;
                }
            }
        }
        check();
        //print_data();
        if(total >= 3) break;
    }
    return;
}

int main(void){

    input_data();
    //print_data();
    sol();
    cout << answer << '\n';
    return 0;
}
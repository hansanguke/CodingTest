#include<bits/stdc++.h>

using namespace std;

#define MAX (50 + 2)
#define MIN (8 + 2)

int M, N;
int arr[MAX][MAX];
int white[MIN][MIN];
int black[MIN][MIN];
int answer = 64;

void input_data(){
    fstream fin("18data.txt");
    int index = 1;
    fin >> N >> M;
    string str;
    for(int i = 1; i <= N; i++){
        fin >>str;
        for(char c : str){
            if(c == 'B') arr[i][index] = 1;
            index++;
        }
        index = 1;
    }
    for(int i = 1; i < MIN - 1; i++){
        for(int j = 1; j < MIN -1; j++){
            if(i % 2 != 0 && j % 2 == 0) white[i][j] = 1;
            if(i % 2 == 0 && j % 2 != 0) white[i][j] = 1;
            if(i % 2 != 0 && j % 2 != 0) black[i][j] = 1;
            if(i % 2 == 0 && j % 2 == 0) black[i][j] = 1;
        }
    }

    return;
}

void print_data(){
    for(int i = 1; i <= N; i++){
        for(int j = 1; j <= M; j++){
            cout << arr[i][j] << ' ';
        }
        cout << '\n';
    }
    cout << "=====================" <<'\n';
    for(int i = 1; i < MIN - 1; i++){
        for(int j = 1; j < MIN - 1; j++){
            cout << white[i][j] << ' ';
        }
        cout << '\n';
    }
    cout << "=====================" <<'\n';
    for(int i = 1; i < MIN - 1; i++){
        for(int j = 1; j < MIN - 1; j++){
            cout << black[i][j] << ' ';
        }
        cout << '\n';
    }
}

void sol(){
    int temp;
    int temp2;
    for(int i = 1; i <= N; i++){
        for(int j = 1; j <= M; j++){
            temp = 0;
            temp2 = 0;
            if(j + (MIN - 3) <= M && i + (MIN - 3) <= N){
                for(int k = 0; k < MIN - 2; k++){
                    for(int p = 0; p < MIN - 2; p++){
                         if(arr[i + k][j + p] != black[k + 1][p + 1]) temp++;
                         if(arr[i + k][j + p] != white[k + 1][p + 1]) temp2++;
                    }
                }
                if(answer > temp) answer = temp;
                if(answer > temp2) answer = temp2;
            }
        }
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
#include<bits/stdc++.h>

using namespace std;

#define N (50 + 2)

int answer;
int n;
int arr[N][N];
int dx[4] = {-1, 1, 0, 0};
int dy[4] = {0, 0, 1, -1};
int temp[N][N];
int temp2;

void input_data(){
    fstream fin("19data.txt");
    fin >> n;
    string str;

    for(int i = 0; i < n; i++){
        fin >> str;
        for(int j = 0; j < n; j++){
            if(str[j] == 'C') arr[i][j] = 1;
            if(str[j] == 'P') arr[i][j] = 2;
            if(str[j] == 'Z') arr[i][j] = 3;
            if(str[j] == 'Y') arr[i][j] = 4;
        }
    }

    return;
}

void print_data(){
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cout << temp[i][j]; 
        }
        cout << '\n';
    }
}

void sol(){
    int cnt1 = 0;
    int cnt2 = 0;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            for(int k = 0; k < 4; k++){
                int nx = j + dx[k];
                int ny = i + dy[k];

                if(nx >= n || nx < 0 || ny >= n || ny < 0) continue;

                memcpy(temp, arr, sizeof(arr));
                temp2 = temp[ny][nx];
                temp[ny][nx] = temp[i][j];
                temp[i][j] = temp2;

                for(int p = 0; p < n; p++){
                    for(int u = 0; u < n; u++){
                        for(int r = 0; u + r < n; r++){
                            if(temp[p][u] == temp[p][u + r]) cnt1++;
                            else break;
                        }
                        for(int r = 0; u + r < n; r++){
                            if(temp[u][p] == temp[u + r][p]) cnt2++;
                            else break;
                        }
                        
                        answer = max(cnt2, max(answer, cnt1));
                        cnt1 = 0;
                        cnt2 = 0;
                    }
                        
                }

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
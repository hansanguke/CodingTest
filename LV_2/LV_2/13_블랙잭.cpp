#include<bits/stdc++.h>

using namespace std;

int n;
int num;
int Max;
int temp;

vector<int> arr;
int visited[102];

void input_data(){
    fstream fin("13data.txt");
    fin >> n >> num; 

    for(int i = 0; i < n; i++){
        int p = 0;
        fin >> p;
        arr.push_back(p);
    }
}

void DFS(int L, int temp){
    if(L > 3){
        if(Max < temp && temp <= num) Max = temp;
        return;
    }
    
    for(int i = 0; i < n; i++){
        if(visited[i] == 1 || temp > num) continue;
        visited[i] = 1;
        temp += arr[i];
        DFS(L + 1, temp);
        visited[i] = 0;
        temp -= arr[i];
    }

}

int main(void){
    input_data();
    DFS(1, 0);
    cout << Max << '\n';

    return 0;
}
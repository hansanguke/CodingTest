#include<bits/stdc++.h>

using namespace std;

int n;
int k;
int arr[10];
int cnt;

void input_data(){
    ifstream fin("14data.txt");

    fin >> n >> k;

    for(int i = n - 1; i >= 0; i--){
        fin >> arr[i];
    }
}

void sol(){
    for(int i = 0; i < n; i++){
        cnt += k / arr[i];
        k %= arr[i];

        if(k == 0) return;
    }
}

int main(void){
    input_data();
    sol();
    cout << cnt << '\n';

    return 0;
}

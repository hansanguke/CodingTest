#include<bits/stdc++.h>

using namespace std;

int n;
int k;
int arr[10];
int cnt;
void input_data(){
    fstream fin("14data.txt");

    fin >> n >> k;
    for(int i = n - 1; i >= 0; i--){
        fin >> arr[i];
    }
}

void sol(){
    int sum = 0;

    for(int i = 0; i < n; i++){
        while(sum + arr[i] <= k){
            sum += arr[i];
            cnt++;
            if(k == sum) return;
            cout << sum << '\n';
        }
        cout << "================" << '\n';
        for(int j = i + 1; j < n; j++){
            while(sum + arr[j] <= k){
                sum += arr[j];
                cnt++;
                cout << sum << '\n';
                if(k == sum) return;
                
            }
        }
    }
}

int main(void){
    input_data();
    sol();
    cout << cnt << '\n';

    return 0;
}
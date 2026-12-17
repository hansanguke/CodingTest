#include<bits/stdc++.h>

using namespace std;

int n;
int num;
int Max;

vector<int> arr;

void input_data(){
    fstream fin("13data.txt");
    fin >> n >> num; 

    for(int i = 0; i < n; i++){
        int p = 0;
        fin >> p;
        arr.push_back(p);
    }
}

void sol(){
    for(int i = 0; i < n - 2; i++){
        for(int j = i + 1; j < n - 1; j++){
            for(int k = j + 1; k < n; k++){
                int temp = arr[i] + arr[j] + arr[k];

                if(Max < temp && temp <= num)
                    Max = temp;
            }
        }
    }
}

int main(void){
    input_data();
    sol();
    cout << Max << '\n';

    return 0;
}
#include<bits/stdc++.h>

using namespace std;

#define N 100000

int n;

typedef struct _cook{
    string name;
    int taste;
    int design;
    int smell;
}cook;

cook arr[N];

void input_data(){
    fstream fin("12data.txt");
    fin >> n;
    fill(arr, arr + n, cook{});

    for(int i = 0; i < n; i++){
        fin >> arr[i].name >> arr[i].taste >> arr[i].design >> arr[i].smell;
    }
}

void print_data(){
    for(int i = 0; i < n; i++){
        cout << arr[i].name << " " << arr[i].taste << " " 
        << arr[i].design << " " << arr[i].smell << '\n';
    }
}

void sol(){
    sort(arr, arr + n, [](const cook& a, const cook& b){
        if(a.taste == b.taste) {
            if(a.design > b.design){
                return false;
            }else if(a.design == b.design){
                if(a.smell < b.smell){
                    return false;
                }else if(a.smell == b.smell){
                    if(a.name >= b.name){
                        return false;
                    }else if(a.name < b.name) return true;
                }else return true;
            }else return true;
        }else if(a.taste > b.taste) {
            return true;
        }else return false;
    });
    print_data();
}

int main(void){
    input_data();
    sol();

    return 0;
}
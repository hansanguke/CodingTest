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
        return a.taste > b.taste;
    });
    print_data();
    for(int j = 0; j < n; j++){
        for(int i = 1 + j; i < n; i++){
            if(arr[j].taste == arr[i].taste) {
                if(arr[j].design > arr[i].design){
                    cook temp;
                    temp = arr[j];
                    arr[j] = arr[i];
                    arr[i] = temp;
                }else if(arr[j].design == arr[i].design){
                    if(arr[j].smell < arr[i].smell){
                        cook temp;
                        temp = arr[j];
                        arr[j] = arr[i];
                        arr[i] = temp;
                    }else if(arr[j].smell == arr[i].smell){
                        if(arr[j].name > arr[i].name){
                            cook temp;
                            temp = arr[j];
                            arr[j] = arr[i];
                            arr[i] = temp;
                        }
                    }
                }
            } 
        }
    }
}

int main(void){
    input_data();
    sol();
    cout << "=================" << '\n';
    print_data();

    return 0;
}
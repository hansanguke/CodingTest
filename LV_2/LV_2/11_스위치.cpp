#include<bits/stdc++.h>

using namespace std;

unordered_map<int, int> arr;
int n;

void print_data(){
    for(int i = 1 ; i <= n; i++){
        cout << arr[i] << " ";
        if(i % 20 == 0) cout << '\n';
    }
    cout << '\n';
}

void sol(){
    fstream fin("11data.txt");
    int stu, sx, num, p;
    
    fin >> n;

    for(int i = 1; i <= n; i++){
        fin >> p;
        arr[i] = p;       
    }
    print_data();
    fin >> stu;
    for(int i = 0; i < stu; i++){
        fin >> sx;
        fin >> num;

        if(sx == 1){
            for(int i = 1; i <= n; i++){
                if(arr.find(num*i) != arr.end()){
                    if(arr[num*i] == 1) arr[num*i]--;
                    else arr[num*i]++;
                }else continue;
            }
        }else{
            if(arr[num] == 1) arr[num]--;
            else arr[num]++;
            for(int i = 1; i <= n; i++){
                int left = num - i;
                int right = num + i;

                if(arr.find(left) != arr.end() && arr.find(right) != arr.end() && arr[left] == arr[right]){
                    if(arr[left] == 1) arr[left]--;
                    else arr[left]++;
                    if(arr[right] == 1) arr[right]--;
                    else arr[right]++;
                }else break;
            }
        }
        print_data();
    }
}

int main(void){
    sol();

    return 0;
}
#include <bits/stdc++.h>

using namespace std;

vector<int> arr;
int n;

void print_data(){
    for(int i = 1; i <= n; i++){
        cout << arr[i];

        if(i % 20 == 0 || i == n)
            cout << '\n';
        else
            cout << " ";
    }
}

void sol(){
    fstream fin("11data.txt");
    int stu, sx, num;

    fin >> n;
    arr.resize(n + 1);

    for(int i = 1; i <= n; i++){
        fin >> arr[i];
    }

    fin >> stu;

    for(int i = 0; i < stu; i++){
        fin >> sx >> num;

        if(sx == 1){
            for(int j = num; j <= n; j += num){
                arr[j] ^= 1;
            }
        }else{
            arr[num] ^= 1;

            for(int j = 1; num - j >= 1 && num + j <= n; j++){
                int left = num - j;
                int right = num + j;

                if(arr[left] != arr[right])
                    break;

                arr[left] ^= 1;
                arr[right] ^= 1;
            }
        }
    }

    print_data();
}

int main(void){
    sol();

    return 0;
}
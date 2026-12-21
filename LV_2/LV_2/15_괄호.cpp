#include<bits/stdc++.h>

using namespace std;

int main(void){
    int n;
    ifstream fin("15data.txt");
    fin >> n;

    for(int i = 0; i < n; i++){
        string s;
        fin >> s;

        int cnt = 0;

        for(char c : s){
            if(c == '(') cnt++;
            else cnt--;

            if(cnt < 0) break;
        }

        if(cnt == 0) cout << "YES" << '\n';
        else cout << "NO" << '\n';
    }

    return 0;
}
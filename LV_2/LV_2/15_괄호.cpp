#include<bits/stdc++.h>

using namespace std;

int main(void){
    int n;
    fstream fin("15data.txt");
    fin >> n;
    
    for(int i = 0; i < n; i++){
        queue<char> q;
        string s = "";
        fin >> s;

        for(char c : s){
            q.push(c);
        }
        char temp;
        int cnt = 0;
        bool real = true;

        while(!q.empty()){
            temp = q.front();
            q.pop();
            if(temp == ')' && cnt == 0) {
                real = false;
                break;
            }
            if(cnt < 0) {
                real = false;
                break;
            }
            if(temp == '(') cnt++;
            if(temp == ')') cnt--;
        }
        if(cnt == 0 && real) cout << "YES" << '\n';
        else cout << "NO" << '\n';
    }

    return 0;
}
#include<bits/stdc++.h>

using namespace std;

int main(void){
    fstream fin("16data.txt");
    unordered_set<string> h;
    set<string> set;

    int n1, n2;

    fin >> n1 >> n2;

    for(int i = 0; i < n1; i++){
        string str;
        fin >> str;
        h.insert(str);
    }

    for(int i = 0; i < n2; i++){
        string str;
        fin >> str;

        if(h.find(str) != h.end()){
            set.insert(str);
        }
    }
    cout << set.size() << '\n';

    for(string s : set){
        cout << s << '\n';
    }
    return 0;
}
#include<bits/stdc++.h>
#include<cctype>
#include<unordered_map>

using namespace std;

char sol(){
    char answer;
    string str = "Mississipi";
    int cnt = 0;
    unordered_map<char , int> hash;
    int max = 0;
    bool same = false;

    for(auto s : str){
         s = tolower(s);
         hash[s]++;
    }
    for(auto p : hash){
        if(max < p.second) {
            max = p.second;
            answer = toupper(p.first);
            same = false;
            continue;
        }
        if(max == p.second) same = true;
    }
    if(same) answer = '?';
    return answer;
}

int main(void){
    cout << sol() << '\n';

    return 0;
}
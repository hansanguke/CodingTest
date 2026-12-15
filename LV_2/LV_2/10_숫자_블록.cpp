#include<bits/stdc++.h>

using namespace std;

int main(void){
    int n = 2143;
    string str = to_string(n);
    vector<int> num;
    for(auto s : str){
        num.push_back((int)s);
    }
    sort(num.begin(), num.end(), greater<int>());
    str = "";
    for(auto p : num){
        str += p;
    }
    cout << str << '\n';

    return 0;
}
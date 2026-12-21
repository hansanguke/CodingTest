#include<bits/stdc++.h>

using namespace std;

int main(void){
    fstream fin("16data.txt");
    unordered_set<string> h;
    vector<string> arr;

    int n1, n2;
    fin >> n1 >> n2;

    h.reserve(n1);

    string str;

    for(int i = 0; i < n1; i++){
        fin >> str;
        h.insert(str);
    }

    for(int i = 0; i < n2; i++){
        fin >> str;

        if(h.find(str) != h.end()){
            arr.push_back(str);
        }
    }

    sort(arr.begin(), arr.end());

    cout << arr.size() << '\n';

    for(const auto& s : arr){
        cout << s << '\n';
    }

    return 0;
}
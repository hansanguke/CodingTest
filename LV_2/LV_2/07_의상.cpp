#include<iostream>
#include<fstream>
#include<vector>
#include<unordered_map>

using namespace std;


int solution(vector<vector<string>> clothes) {
    int answer = 1;
    int n = clothes.size();
    unordered_map<string, int> cl;
    
    for(const auto item : clothes){
        cl[item[1]]++;
    }
    for(const auto p : cl){
        answer *= (p.second + 1);
    }
    answer--;
    return answer;
}

int main() {
    ifstream input("07data.txt");
    if (!input) {
        cerr << "07data.txt 파일을 열 수 없습니다.\n";
        return 1;
    }

    vector<vector<string>> clothes;
    string name, category;
    while (input >> name >> category) {
        clothes.push_back({name, category});
    }

    cout << solution(clothes) << '\n';
}

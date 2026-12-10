#include<iostream>
#include <string>
#include <vector>
#include<fstream>
#include<vector>
#include<queue>
#include<functional>
#include<sstream>

using namespace std;

#define TEST1 0

#if TEST1 

string s;
priority_queue<int, vector<int>, greater<int>> min_h;
priority_queue<int> max_h;


void input_data() {
    fstream fin("03data.txt");

    getline(fin, s);
}

void main(void) {
    string answer = "";
    input_data();
    stringstream str(s);
    int num;
    while(str >> num) {
        min_h.push(num);
        max_h.push(num);
    }
    string min = to_string(min_h.top());
    string max = to_string(max_h.top());
    answer = min + ' ' + max;
    cout << answer << endl;
}
#endif
#include<iostream>
#include<vector>
#include<queue>

using namespace std;

int solution(vector<int> citations) {
    int answer = 0;
    priority_queue<int> max_h;

    for(int i = 0; i <= citations.size(); i++){
        int cnt = 0;

        for(auto n : citations){
            if(i <= n) cnt++;
        }
        if(cnt < i) continue;
        max_h.push(i);
    }
    answer = max_h.top();
    return answer;
}

int main(void){
    vector<int> arr = {7, 6, 5, 4, 3, 2, 1};
    cout << solution(arr) << '\n';
    
    return 0;
}
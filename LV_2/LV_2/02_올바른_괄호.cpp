#include<string>
#include <iostream>
#include<fstream>

using namespace std;



#define TEST1 0

#if TEST1
string str;
int cnt;

void input_data() {
    fstream fin("02data.txt");

    fin >> str;
}

bool main(void)
{
    bool answer = true;
    input_data();
    for (char c : str) {
        if (c == '(') {
            cnt++;
            continue;
        }
        if (c == ')' && cnt > 0) {
            cnt--;
            continue;
        }
        if (c == ')' && cnt == 0) {
            answer = false;
            continue;
        }

    }
    if (cnt > 0) answer = false;
    cout << answer << endl;
}
#endif
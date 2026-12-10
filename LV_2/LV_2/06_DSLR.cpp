#include<iostream>
#include<fstream>
#include<sstream>
#include<queue>
#include<vector>

using namespace std;
#define TEST2 1

#if TEST1 
typedef struct _node {
	int num;
	string cmd;
}node;

node curr;
queue<node> s;

int n;
vector<int> num1;
vector<int> num2;

string answer;

void input_data() {
	fstream fin("06data.txt");
	fin >> n;
	
	for (int i = 0; i < n; i++) {
		int a, b;
		fin >> a >> b;
		num1.push_back(a);
		num2.push_back(b);
	}
}

void print_data() {
	for (int i = 0; i < n; i++) {
		cout << num1[i] << " " << num2[i] << '\n';
	}
}

void D_data() {
	int num = 0;
	num = s.front().num;
	num *= 2;
	if (num > 9999) num -= 10000;
	 
	s.push({ num, curr.cmd + "D" });
}

void S_data() {
	int num = 0;
	num = s.front().num;
	num -= 1;
	if (num < 0) num = 9999;
	s.push({ num, curr.cmd + "S" });
}

void L_data() {
	int d[4] = { 0 };
	int idx = 3;
	int temp = 0;
	int num = 0;

	num = s.front().num;
	while (num!= 0) {
		d[idx] = num % 10;
		num /= 10;
		idx--;
	}
	for (int i = 0; i < 3; i++) {
		temp = d[i + 1];
		d[i + 1] = d[i];
		d[i] = temp;
	}
	num = (((d[0] * 10 + d[1]) * 10 + d[2]) * 10 + d[3]);
	s.push({ num, curr.cmd + "L" });
}

void R_data() {
	int d[4] = { 0 };
	int idx = 3;
	int temp = 0;
	int num = 0;

	num = s.front().num;
	while (num != 0) {
		d[idx] = num % 10;
		num /= 10;
		idx--;
	}
	for (int i = 3; i > 0; i--) {
		temp = d[i - 1];
		d[i - 1] = d[i];
		d[i] = temp;
	}
	num = (((d[0] * 10 + d[1]) * 10 + d[2]) * 10 + d[3]);
	s.push({ num, curr.cmd + "R" });
}



void BFS() {
	while (!num1.empty()) {
		int visited[10000] = { 0 };
		s = queue<node>();
		s.push({ num1.front(), "" });
		while (!s.empty()) {
			curr = s.front();
			if (curr.num == num2.front()) {
				answer = curr.cmd;
				break;
			}
			if (visited[curr.num] == 1) {
				s.pop();
				continue;
			}
			visited[curr.num] = 1;
			D_data();
			S_data();
			L_data();
			R_data();

			s.pop();
		}
		cout << answer << '\n';
		num1.erase(num1.begin());
		num2.erase(num2.begin());
	}
}

int main(void) {
	input_data();
	print_data();
	BFS();
}
#endif

#if TEST2
typedef struct _node {
	int num;
	string cmd;
} node;

int n;
vector<int> num1;
vector<int> num2;

void input_data() {
	fstream fin("06data.txt");

	fin >> n;

	for (int i = 0; i < n; i++) {
		int a, b;
		fin >> a >> b;

		num1.push_back(a);
		num2.push_back(b);
	}
}

void BFS() {
	for (int i = 0; i < n; i++) {

		bool visited[10000] = { false };
		queue<node> s;

		int start = num1[i];
		int target = num2[i];

		s.push({ start, "" });
		visited[start] = true;

		while (!s.empty()) {

			node curr = s.front();
			s.pop();

			if (curr.num == target) {
				cout << curr.cmd << '\n';
				break;
			}

			int num = curr.num;

			int next[4] = {
				(num * 2) % 10000,
				(num + 9999) % 10000,
				(num % 1000) * 10 + num / 1000,
				(num % 10) * 1000 + num / 10
			};

			char cmd[4] = { 'D', 'S', 'L', 'R' };

			for (int j = 0; j < 4; j++) {

				if (visited[next[j]]) continue;

				visited[next[j]] = true;

				s.push({
					next[j],
					curr.cmd + cmd[j]
					});
			}
		}
	}
}

int main(void) {
	input_data();
	BFS();

	return 0;
}
#endif
#include<vector>
#include<iostream>
#include<fstream>
#include<queue>

using namespace std;


#define TEST1 1

#if TEST1
#define N_MAX (50 + 2)

vector<vector<char>> arr;
vector<vector<int>> s_way;
vector<vector<int>> w_way;

int X, Y;
int s_x, s_y;
int e_x, e_y;
int answer;
vector<int> dx = {-1, 1, 0, 0};
vector<int> dy = {0, 0, -1, 1};


typedef struct _node {
	int x;
	int y;
}node;
queue<node> q;
node curr;
queue<node> water;

void input_data() {
	fstream fin("04data.txt");

	fin >> Y >> X;

	arr.resize(Y + 2, vector<char>(X + 2, 0));
	w_way.resize(Y + 2, vector<int>(X + 2, 0));
	s_way.resize(Y + 2, vector<int>(X + 2, 0));

	for (int i = 1; i <= Y; i++) {
		for (int j = 1; j <= X; j++) {
			fin >> arr[i][j];
			if (arr[i][j] == 'S') {
				s_x = j;
				s_y = i;
				s_way[i][j] = 1;
			}
			if (arr[i][j] == 'D') {
				e_x = j;
				e_y = i;
			}
			if (arr[i][j] == '*') {
				water.push({ j, i });
				w_way[i][j] = 1;
			}
		}
	}
}

void print_data(vector<vector<int>>& arr) {
	for (int i = 1; i <= Y; i++) {
		for (int j = 1; j <= X; j++) {
			cout << arr[i][j]<< " ";
		}
		cout << endl;
	}
}

void W_BFS() {
	while (!water.empty()) {
		curr = water.front();
		water.pop();
		for (int i = 0; i < 4; i++) {
			int nx = curr.x + dx[i];
			int ny = curr.y + dy[i];
			if (nx > X || nx < 1 || ny > Y || ny < 1 || arr[ny][nx] == 'X'|| arr[ny][nx] == 'D') continue;
			if (w_way[ny][nx] <= w_way[curr.y][curr.x] + 1 && w_way[ny][nx] > 0) continue;
			w_way[ny][nx] = w_way[curr.y][curr.x] + 1;
			water.push({ nx, ny });
		}
	}
}

void S_BFS() {
	q.push({ s_x, s_y });

	while (!q.empty()) {
		curr = q.front();
		q.pop();
		for (int i = 0; i < 4; i++) {
			int nx = curr.x + dx[i];
			int ny = curr.y + dy[i];
			if (nx > X || nx < 1 || ny > Y || ny < 1 || arr[ny][nx] == 'X' || w_way[ny][nx] <= s_way[curr.y][curr.x] + 1 && w_way[ny][nx] != 0) continue;
			if (s_way[ny][nx] <= s_way[curr.y][curr.x] + 1 && s_way[ny][nx] > 0) continue;
			s_way[ny][nx] = s_way[curr.y][curr.x] + 1;
			q.push({ nx, ny });
		}
	}
	if (s_way[e_y][e_x] != 0) {
		answer = s_way[e_y][e_x] - 1;
		cout << answer << endl;
	}
	else {
		cout << "KAKTUS" << endl;
	}
}

int main(void) {
	input_data();

	W_BFS();
	print_data(w_way);
	S_BFS();
	print_data(s_way);

	return 0;
}
#endif



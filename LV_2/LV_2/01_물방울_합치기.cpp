#include<iostream>
#include<fstream>
#include<vector>
#include<algorithm>
#include<queue>
#include<functional>

using namespace std;

#define TEST4 0

#if TEST1
int n;
int num;
vector<int> arr;

void input_data() {
	fstream fin("01data.txt");

	fin >> n;

	for (int i = 0; i < n; i++) {
		fin >> num;
		arr.push_back(num);
	}
}

void output_data() {
	for (int num : arr) {
		cout << num << endl;
	}
}

/// <summary>
/// 10
/// 20
/// 50
/// 90
/// 30 + 80 + 170 = 280
/// 70 + 100 + 170
/// </summary>

void check() {
	int a = 0;
	int sum = 0;
	sort(arr.begin(), arr.end());

	a = arr.front();
	arr.erase(arr.begin());
	for (int n1 : arr) {

		a += arr.front();
		arr.erase(arr.begin());
		sum += a;
	}
	cout << sum << endl;
}

int main(void) {
	input_data();
	//output_data();
	check();

	return 0;
}
#endif

// 제출용
#if TEST2
int n;
int num;
vector<int> arr;

void input_data() {
	cin >> n;

	for (int i = 0; i < n; i++) {
		cin >> num;
		arr.push_back(num);
	}
}


void check() {
	int a = 0;
	int sum = 0;
	sort(arr.begin(), arr.end());

	a = arr.front();
	arr.erase(arr.begin());
	for (int n1 : arr) {

		a += arr.front();
		arr.erase(arr.begin());
		sum += a;
	}
	cout << sum << endl;
}

int main(void) {
	input_data();
	check();

	return 0;
}
#endif

#if TEST3
int n;
int num;
vector<int> arr;

void input_data() {
	fstream fin("01data.txt");

	fin >> n;

	for (int i = 0; i < n; i++) {
		fin >> num;
		arr.push_back(num);
	}
}

void output_data() {
	for (int num : arr) {
		cout << num << endl;
	}
}

/// <summary>
/// 1
/// 2
/// 3
/// 4
/// 5
/// 6
/// 7
/// 8
/// 9
/// 3 + 6 + 10 + 15 + 21 + = 
/// 3 + 6 + 9 + 12 + 16 + 20 + 25 = 81
/// 
/// </summary>

// 조건 1. 현재 더하는 숫자의 인덱스를 i로 한다면 현재 소모된 마나의 총량이 i + 1 번째 원소와 i + 2번째 원소의 합보다 작으면 그대로 더한다. 
// 조건 2. 만약에 뒤의 숫자더한게 더 크다면? 어떻게 하지? -> 뒤에 숫자를 더한 것을 새로운 변수에 넣고 두 마나 총 소모량을 비교하여 작은 것을 그 다음 수와 비교해서 저장
// 조건 3. 근데 그 비교 기준은 언제부터? 
void check() {
	int a = 0, b = 0;
	int sum_a = 0;
	int sum_b = 0;
	int turn = 0;
	int total = 0;
	int answer = 0;
	int i;

	sort(arr.begin(), arr.end());

	a = arr.front();
	for (i = 1; i < n - 1; i++) {
		if (a + arr[i] <= arr[i] + arr[i + 1] && turn == 0) {
			a += arr[i];
			sum_a += a;
			cout << sum_a << "," << sum_b << endl;
			continue;
		}
		
		if (a + arr[i] > arr[i] + arr[i + 1] && turn == 0) {
			b = arr[i] + arr[i + 1];
			sum_b += b;
			turn++;
			i++;
			cout << sum_a << "," << sum_b << endl;
			continue;
		}

		if (a <= b) {
			a += arr[i];
			sum_a += a;
		}
		else {
			b += arr[i];
			sum_b += b;
		}
		cout << sum_a << "," << sum_b << endl;
	}
	if (i + 1 == n) {
		if (sum_b != 0) {
			if (sum_a <= sum_b) {
				a += arr[i];
				sum_a += a;
			}
			else {
				b += arr[i];
				sum_b += b;
			}
		}
		else {
			a += arr[i];
			sum_a += a;
		}
	}
	if (b == 0) {
		answer = sum_a;
	}
	else {
		total = a + b;
		answer = total + sum_a + sum_b;
	}
	
	cout << answer << endl;
}

int main(void) {
	input_data();
	//output_data();
	check();

	return 0;
}
#endif

#if TEST4
int n;
int num;
//vector<int> arr;
priority_queue<int, vector<int>, greater<int>> arr;

void input_data() {
	fstream fin("01data.txt");

	fin >> n;

	for (int i = 0; i < n; i++) {
		fin >> num;
		arr.push(num);
	}
}

void output_data() {
	auto temp = arr;
	while (!temp.empty()) {
		cout << temp.top() << endl;
		temp.pop();
	}
	cout << endl;
}

void check() {
	int answer = 0;
	int temp = 0;
	while (arr.size() != 1) {
		temp += arr.top();
		arr.pop();
		temp += arr.top();
		arr.pop();
		arr.push(temp);
		answer += temp;
		temp = 0;
		output_data();
	}
	cout << answer << endl;
}

int main(void) {
	input_data();
	//output_data();
	check();

	return 0;
}
#endif
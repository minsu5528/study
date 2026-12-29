#include <iostream>

using namespace std;

int* makeScores(int n) {
	int* arr = new int[n];
	for (int i = 0; i < n; i++) {
		arr[i] = 10 * (i + 1);
	}

	return arr;
}

int main(void) {
	int* score;
	int n = 5;
	score = makeScores(n);

	for (int i = 0; i < n; i++) {
		cout << score[i] << " ";
	}
	cout << "\n";

	delete[] score;

	return 0;
}
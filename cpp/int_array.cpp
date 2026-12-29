#include <iostream>

using namespace std;

class IntArray {
private:
	int N;
	int* Array;
public:
	IntArray(int n) : N(n) {
		Array = new int[n];
		for (int i = 0; i < N; i++) {
			Array[i] = 10 * (i + 1);
		}
	}
	~IntArray() {
		delete[] Array;
		cout << "Array Delete\n";
	}
	void set(int idx, int val) {
		int index = idx - 1;
		if (index < 0 || index >= N) return;

		Array[index] = val;
		return;
	}
	int get(int idx) const {
		int index = idx - 1;
		if (index < 0 || index >= N) return 0;

		return Array[index];
	}
	void print() const {
		for (int i = 0; i < N; i++) {
			cout << Array[i] << " ";
		}
		cout << "\n";
	}
};

int main(void) {
	IntArray a(5);
	a.print();
	a.set(5, 1);
	a.print();
	cout << a.get(5)<< "\n";
	//IntArray b = a;

	return 0;
}
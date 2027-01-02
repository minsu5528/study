#include "MemoryTracker.h"
using namespace std;

int main(void) {
	int* a = new int;
	delete a;

	int* b = new int[10];
	cout << g_metrics.currentUsage << "\n";
	delete[] b;
	cout << g_metrics.currentUsage << "\n";

	return 0;
}
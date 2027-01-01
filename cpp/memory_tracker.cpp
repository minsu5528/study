#include <cstdlib>
#include <new>
#include <iostream>

using namespace std;

int new_cnt, del_cnt;
size_t size_chk;

class Record {
public:
	void* p;
	size_t size;
};

Record rec[100];

void* operator new(size_t size) {
	void* p = malloc(size);
	size_chk += size; new_cnt++;
	if (p == nullptr) throw bad_alloc();
	int index = (int)p % 100;
	rec[index].p = p; rec[index].size = size;
	return p;
}

void operator delete(void* p) noexcept {
	if (p == nullptr) return;
	del_cnt++;
	int index = (int)p % 100;
	size_chk -= rec[index].size;
	rec[index].p = NULL; rec[index].size = NULL;
	free(p);
	return;
}



int main(void) {
	int* a = new int; 
	cout << "new: " << new_cnt << " delete: " << del_cnt << " size: " << size_chk << "\n";
	delete a;
	cout << "new: " << new_cnt << " delete: " << del_cnt << " size: " << size_chk <<"\n";

	int* b = new int[10]; 
	cout << "new: " << new_cnt << " delete: " << del_cnt << " size: " << size_chk << "\n";
	delete[] b;
	cout << "new: " << new_cnt << " delete: " << del_cnt << " size: " << size_chk << "\n";

	return 0;
}
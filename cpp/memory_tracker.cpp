#include <cstdlib>
#include <new>
#include <iostream>

using namespace std;

int new_cnt, del_cnt;
size_t size_chk;


void* operator new(size_t size) {
	size_t temp = size + 16;
	void* p = malloc(temp);
	if (p == nullptr) throw bad_alloc();
	size_t* sp = static_cast<size_t*>(p);
	*sp = size;
	size_chk += size; new_cnt++;
	p = static_cast<char*>(p) + 16;

	return p;
}

void operator delete(void* p) noexcept {
	if (p == nullptr) return;
	p = static_cast<char*>(p) - 16;
	size_t* sp = static_cast<size_t*>(p);
	size_chk -= *sp; del_cnt++;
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
#include <iostream>

using namespace std;

const int N = 3;

class Bullet {
public:
	int damage = 0;
};

class BulletPool {
private:
	Bullet bullet_pool[N];
	int pool_stack[N];
	int p_top;
public:
	BulletPool() {
		p_top = 0;
		for (int i = 0; i < N; i++) {
			pool_stack[i] = i;
		}
	}
	Bullet* allocate() {
		if (p_top >= N) {
			cout << "총알이 없음 - ";
			return nullptr;
		}
		size_t index = pool_stack[p_top++];
		//cout << p_top << "," <<index << "\n";
		return &bullet_pool[index];
	}
	void release(Bullet* b) {
		if (b == nullptr) return;
		if (b < &bullet_pool[0] || b> &bullet_pool[N-1]) return;

		cout << "총알 반환\n";
		size_t index = b - &bullet_pool[0];
		pool_stack[--p_top] = index;
		return;
	}
};


int main(void) {
	BulletPool B;
	Bullet* adress[50] = { nullptr, };
	adress[0] = B.allocate();
	cout << "첫 번째 총알 주소 : " << adress[0] << "\n";
	adress[1] = B.allocate();
	cout << "두 번째 총알 주소 : " << adress[1] << "\n";
	adress[2] = B.allocate();
	cout << "세 번째 총알 주소 : " << adress[2] << "\n";
	adress[3] = B.allocate();
	cout << "네 번째 총알 주소 : " << adress[3] << "\n";
	B.release(adress[2]);
	adress[2] = B.allocate();
	cout << "다섯 번째 총알 주소 : " << adress[2] << "\n";
}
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
	bool bullet_check[N] = { false, }; //빌려주면 true, 아니면 false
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
			cout << "총알이 없음\n";
			return nullptr;
		}
		size_t index = pool_stack[p_top++];
		bullet_check[index] = true;
		cout << "빌려준 총알 주소: " << &bullet_pool[index] << "\n";
		//cout << p_top << "," <<index << "\n";
		return &bullet_pool[index];
	}
	void release(Bullet* b) {
		if (b == nullptr) return;
		if (b < &bullet_pool[0] || b> &bullet_pool[N-1]) return;

		size_t index = b - &bullet_pool[0];
		if (bullet_check[index] == false) {
			cout << "이미 반환된 총알\n";
			return;
		}

		pool_stack[--p_top] = index;
		bullet_check[index] = false;
		cout << "총알 반환 성공: " << b << "\n";
		return;
	}
};


int main(void) {
	BulletPool B;
	Bullet* adress[50] = { nullptr, };
	adress[0] = B.allocate();
	adress[1] = B.allocate();
	adress[2] = B.allocate();
	adress[3] = B.allocate();
	B.release(adress[2]);
	adress[2] = B.allocate();

	B.release(adress[2]);
	B.release(adress[2]);   // 같은 것을 한 번 더
	Bullet* x = B.allocate();
	Bullet* y = B.allocate();
	cout << x << " " << y << "\n";
}
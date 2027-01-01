#include <iostream>

using namespace std;

class Vec3 {
public:
	float x, y, z;
	Vec3(float X, float Y, float Z) : x(X), y(Y), z(Z) {};
};

Vec3 sub_vec3(const Vec3& A, const Vec3& B) {
	return Vec3(A.x-B.x,A.y-B.y,A.z-B.z);
}

float dot_vec3(const Vec3& A, const Vec3& B) {
	return A.x * B.x + A.y * B.y + A.z * B.z;
}

bool isFront(const Vec3& loc, const Vec3& forward, const Vec3& loc_enemy) {
	Vec3 A = sub_vec3(loc_enemy, loc);
	if (dot_vec3(A, forward) > 0) {
		cout << "적이 앞에 있습니다.\n";
		return true;
	}
	else {
		cout << "적이 앞에 없습니다.\n";
		return false;
	}
}

int main(void) {
	Vec3 A_carmera(0, 0, 0);
	Vec3 A_forward(0, 0, 1);
	Vec3 A_enemy(1, 0, 5);
	isFront(A_carmera, A_forward, A_enemy);

	Vec3 B_carmera(0, 0, 10);
	Vec3 B_forward(0, 0, 1);
	Vec3 B_enemy(0, 0, 5);
	isFront(B_carmera, B_forward, B_enemy);

	Vec3 C_carmera(0, 0, 0);
	Vec3 C_forward(0, 0, 1);
	Vec3 C_enemy(3, 0, 0);
	isFront(C_carmera, C_forward, C_enemy);

	return 0;
}
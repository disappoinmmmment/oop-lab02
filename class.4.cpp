#include <iostream>
using namespace std;
class Box {
public:
	int size;
	Box() {
		cout << "Box()" << endl;
		size = 10;
	}
	Box(int size) {
		cout << "Box(int)" << endl;
		this->size = size;
	}
	Box(const Box& p) {
		cout << "Box(const Box& p)" << endl;
		size = p.size;
	}
	~Box() {
		cout << "~Box()" << endl;
	}
	void resize(int resize) {
		size = resize;
	}
};
int main() {
	// Копирование объектов
	Box a(10);
	Box b = a;
	a.resize(15);
	cout << "a: " << a.size << " b: " << b.size << endl;
	//Копирование указателей
	Box* c = new Box(12);
	Box* d = c;
	c->size = 20;
	cout << "c: " << c->size << " d: " << d->size << endl;
	delete c;
	d = nullptr; // объект уже удалён через c
	c = nullptr;
}

#include<iostream>
using namespace std;
class Circular_queue {
public:

	int* arr;
	int curr_size, cap;
	int f, r;
	Circular_queue() {
		cap = 0;
		arr = new int[cap];
		f = 0;
		r = -1;
	}

	Circular_queue(int size) {
		cap = size;
		curr_size = 0;
		arr = new int[cap];
		f = 0;
		r = -1;
	}

	//                                                             Push(only at rear)
	void Push(int val) {//            O(1)
		if (curr_size == cap) {
			cout << "Queue is alredy Full." << endl;
			return;
		}
		r = (r + 1) % cap;
		arr[r] = val;
		curr_size++;

	}
	//                                                             Pop(only at front)
	void Pop() {//                  O(1)
		if (Empty()) {
			cout << "Queue is empty." << endl;
			return;
		}
		f = (f + 1) % cap;
		curr_size--;
	}
	//                                                             show front
	int front() {//                  O(1)
		if (Empty()) {
			cout << "Queue is empty." << endl;
			return -1;
		}
		return arr[f];
	}
	//                                                             Empty
	bool Empty() {//                  O(1)
		return curr_size == 0;
			
	
	}
	//                                                              Display
	void display() {
		if (Empty()) {
			cout << "Queue is empty." << endl;
			return;
		}
		int i = f;
		for (int count= 0; count < curr_size; count++) {
			cout << arr[i] << " " << endl;
			i = (i + 1) % cap;
		}
		cout << endl;
	
	}
	void order_display() {
		while (!Empty()) {
			cout << front() << " ";
			Pop();
		}
	}


};
int main() {
	Circular_queue C_que(5);
	C_que.Push(10);
	C_que.Push(20);
	C_que.Push(30);
	C_que.display();
	C_que.Pop();
	C_que.display();
	C_que.order_display();


}
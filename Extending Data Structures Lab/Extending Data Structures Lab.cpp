// Extending Data Structures Lab.cpp Adam Morales


#include <vector>
#include <iostream>
using namespace std;



template <typename T>
class queueLab {
private: 	
	
	vector<T> data;


public: 

	void push(T value) {
		data.push_back(value);
	}

	T pop() {
		if (data.empty()) {
			cout << "Queue is empty. Cannot pop." << endl;
			return T();
		}
		T value = data.front();
		data.erase(data.begin());
		return value;
	}

	
	void empty() {
		if (data.empty()) {
			cout << "Queue is empty" << endl;
		}
		else {
			cout << "Queue is not empty" << endl;
			cout << "The size of the queue is: " << data.size() << endl;

		}
	}

};



template <typename T>
class quack {
private: 
	vector<T> data;

public:

	void push_front(T value) {
		data.insert(data.begin(), value);
	}
	void push_back(T value){
		data.push_back(value);
	}
	
	T pop_front(){
		if (data.empty()) {
			cout << "Quack is empty. Cannot pop front." << endl;
			return T();
		}
		T value = data.front();
		data.erase(data.begin());
		return value;
	}
	
	T pop_back(){
		if (data.empty()) {
			cout << "Quack is empty. Cannot pop back." << endl;
			return T();
		}
		T value = data.back();
		data.pop_back();
		return value;
	}

};

int main()
{
	// Testing queueLab Class

	queueLab<int> q;
	q.empty();
	q.push(10);	
	q.push(20);	
	q.push(30);
	q.empty();
	cout << "Popped value: " << q.pop() << endl;
	cout << "Popped value: " << q.pop() << endl;	

	// Testing quack Class

	quack<string> qu;
		qu.push_back("dog");
		qu.push_front("cat");
		qu.push_back("bird");
		qu.push_front("fish");

		cout << "Popped front: " << qu.pop_front() << endl;
		cout << "Popped back: " << qu.pop_back() << endl;



}


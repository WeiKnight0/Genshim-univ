//XXX XXX XXX SEU
#include<iostream>

using namespace std;

template<typename T, int num>//Template
class Vector {
	friend ostream& operator<<(ostream&out, Vector<T, num>&vect) {
		for (int i = 0; i < num; i++) {
			out << *(vect.ptr + i) << ' ';
		}
		cout << endl;
		return out;
	};
	friend istream& operator>>(istream&in, Vector<T, num>&vect) {
		for (int i = 0; i < num; i++) {
			in >> *(vect.ptr + i);
		}
		return in;
	};
	T* ptr;
	int size;
public:
	Vector()
	{
		ptr = new T[num];
		size = num;
	}
	~Vector() {
		delete[] ptr;
	}
	
};


int main() {
	Vector<int, 5>vectint;
	cout << "Please input 5 integers:\n";
	cin >> vectint;
	cout << "elements of vectint: \n";
	cout << vectint;

	Vector<char, 3>vectchar;
	cout << "\nPlease input 3 characters:\n";
	cin >> vectchar;
	cout << "elements of vectchar: \n";
	cout << vectchar;

	Vector<double, 7>vectdouble;
	cout << "\nPlease input 7 \"double\" numbers:\n";
	cin >> vectdouble;
	cout << "elements of vectdouble: \n";
	cout << vectdouble;
}
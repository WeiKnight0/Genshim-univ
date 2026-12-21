//XXX

#include<iostream>
#include<cmath>
#include<ctime>
#include<cstdlib>
#include<fstream>
#include<vector>

#define MAX_COEF (100)
using std::cout;
using std::endl;

class Polynominal{
	friend float F1a(const Polynominal& poly, float x);
	friend float F1b(const Polynominal& poly, float x, int startExp);
	friend float F2a(const Polynominal& poly, float x);
	friend float F2b(const Polynominal&poly, float x, int startExp);

	friend std::ostream& operator<<(std::ostream& output, const Polynominal& poly) {
		for (int i = 0; i < poly.terms; i++) {
			output << poly.coefArray[i] << "*x^" << i << '+';
		}
		output << '\n';
		return output;
	}
public:
	Polynominal(int count=10) {
		if (count <= 0) {
			std::cerr << "错误！";
			return;
		}
		srand(time(0));
		capacity = count;
		terms = count;
		coefArray = new float[count];
		if (!coefArray) {
			std::cerr << "创建失败！";
		}
		for (int i = 0; i < count; i++) {
			coefArray[i] = rand() % MAX_COEF;
		}
	};
	~Polynominal() {
		//cout << "析构";
		delete[] this->coefArray;
	}
	Polynominal(const Polynominal& copy) {
		this->capacity = copy.capacity;
		this->terms = copy.terms;
		this->coefArray = new float[capacity];
		for (int i = 0; i < terms; i++) {
			this->coefArray[i] = copy.coefArray[i];
		}
	}

//private:
	float* coefArray;
	int capacity;
	int terms;
};

float F1a(const Polynominal& poly,float x) {//迭代
	float sum = 0.0;
	for (int i = 0; i < poly.terms; i++) {
		float k = poly.coefArray[i]*std::pow(x, i);
		sum += k;
	}
	return sum;
}
float F1b(const Polynominal& poly, float x, int startExp=0) {
	if (startExp == poly.terms) {
		return 0;
	}
	return poly.coefArray[startExp]*std::pow(x,startExp) + F1b(poly, x, startExp + 1);
}
float F2a(const Polynominal& poly, float x) {
	float sum = poly.coefArray[poly.terms - 1];
	for (int i = poly.terms - 2; i >= 0; i--) {
		//从最高次项开始
		sum = poly.coefArray[i] + x * sum;
	}
	return sum;
}
float F2b(const Polynominal&poly, float x, int startExp = 0) {
	if (startExp == poly.terms - 1) {
		return poly.coefArray[startExp];
	}
	return poly.coefArray[startExp] + x * F2b(poly, x, startExp + 1);
}

float F3(int n, float x) {
	float result = 1.0;
	for (int i = 1; i <= n; i++) {
		result += std::pow(x, i) / (float)i;
	}
	return result;
}


int main() {
	float x = 1.1;
	int n_ = 100;
	cout << "F3(100,1.1)=="<<F3(100,1.1) << endl;

	clock_t start;
	clock_t end;
	clock_t used_time;
	float f1a_result, f1b_result, f2a_result, f2b_result;

	int n_Array[] = { 1,5,10,15,20,25,30,35,40,45,50,60,70,80,90,100 };

	std::ofstream file("data.csv", std::ios::out);
	if (!file.is_open()) {
		std::cerr << "无法打开文件" << std::endl;
		return -1;
	}
	std::vector<const char*> header = { "n","F1a","F1b","F2a","F2b" };
	for (auto i : header) {
		file << i;
		file << ',';
	}
	file << '\n';

	cout << "n\tF1a\tF1b\tF2a\tF2b\n";

	for (auto n : n_Array) {
		Polynominal p(n);
		start = clock();
		cout << n << "\t";
		file << n<<',';
		//cout << "start==" << start << std::endl;
		int counter = 100000;
		while (counter) {
			f1a_result = F1a(p, x);
			counter--;
		}
		end = clock();
		//cout << "end==" << end << std::endl;
		//used_time = (double)(end - start) ;
		used_time = (end - start) ;

		cout << used_time << "\t";
		file << used_time<<',';

		start = clock();
		counter = 100000;
		while (counter) {
			f1b_result = F1b(p, x);
			counter--;
		}
		end = clock();
		//used_time = (double)(end - start) ;
		used_time = (end - start);
		cout << used_time << "\t";
		file << used_time << ',';

		start = clock();
		counter = 100000;
		while (counter) {
			f2a_result = F2a(p, x);
			counter--;
		}
		end = clock();
		//used_time = (double)(end - start) ;
		used_time = (end - start);
		cout << used_time << "\t";
		file << used_time << ',';

		start = clock();
		counter = 100000;
		while (counter) {
			f2b_result = F2b(p, x);
			counter--;
		}
		end = clock();
		used_time = (end - start);
		cout << used_time << "\n";
		file << used_time << '\n';
	}
	return 0;
}
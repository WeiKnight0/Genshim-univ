//XXX
#include<iostream>
#include<algorithm>
using std::cout;

//1
int FindT(int* nums,int n,int t) {
	int left = 0, right = n - 1;
	while (left <= right) {
		int mid = (left + right) / 2;
		if (nums[mid] > t) {
			right = mid - 1;
		}
		else if (nums[mid] < t) {
			left = mid + 1;
		}
		else {
			//返回所在的位置
			return mid;
		}
	}
	//返回应该插入的位置
	return left;
}


//2
int Compare(int*a,int a_n, int* b,int b_m) {
	if (a[0] != b[0])
	{
		std::cerr << "未定义这样的比较！";
		return -2;
	}
	int i = 0;
	for (;i<a_n&&i<b_m; i++) {
		if (*a < *b) {
			return -1;
		}
		if (*a > *b) {
			return 1;
		}
		a++; b++;
	}
	if (a_n < b_m) return -1;
	else if (a_n == b_m) return 0;
	else return 1;
}


//3
class SparseMatrix;
class MatrixTerm {
	friend class SparseMatrix;
	friend std::ostream& operator<<(std::ostream& output, const MatrixTerm& a);
public:
	MatrixTerm(int r=0,int c=0,int v=0)
		:row(r),col(c),value(v){}
//private:
	int row, col, value;
};
class SparseMatrix {
	friend std::ostream& operator<<(std::ostream& output, const SparseMatrix& matrix);
public:
	SparseMatrix(int r, int c, int t)
		:rows(r), cols(c),terms(t) {
		smArray = new MatrixTerm[terms];
		capacity = terms;
		delete[] smArray;
		smArray = new MatrixTerm[terms];
	}
	~SparseMatrix() { delete[] smArray; }
	SparseMatrix(const SparseMatrix& m) {
		delete[] this->smArray;
		this->rows = m.rows;
		this->cols = m.cols;
		this->terms = m.terms;
		this->capacity = m.capacity;
		this->smArray = new MatrixTerm[terms];
		for (int i = 0; i < terms; i++)
			this->smArray[i] = m.smArray[i];
	}

	//Transpose
	SparseMatrix FastTranspose() {
		SparseMatrix b(cols, rows, terms);
		if (terms > 0) {
			//非零
			int *rowArr = new int[cols];
			std::fill(rowArr, rowArr + cols, 0);

			for (int i = 0; i < terms; i++)
				rowArr[smArray[i].col]++;

			//get rowStart
			for (int i = 1; i < cols; i++)
				rowArr[i] += rowArr[i - 1];
			rowArr[cols - 1] = 0;//用第cols-1位置代表第0个的起始位置
			//Transpose
			for (int i = 0; i < terms; i++) {
				int j = (smArray[i].col+cols-1)%cols;//0=>cols-1，其余=>原数-1
				int k = rowArr[j];
				b.smArray[k].row = smArray[i].col;
				b.smArray[k].col = smArray[i].row;
				b.smArray[k].value = smArray[i].value;
				rowArr[j]++;
			}
			delete[] rowArr;
		}
		return b;
	}
//private:
	int rows, cols, terms, capacity;
	MatrixTerm* smArray;
};

std::ostream& operator<<(std::ostream& output, const MatrixTerm& a) {
	output << "row==" << a.row << " col==" << a.col << " val==" << a.value<<std::endl;
	return output;
}

std::ostream& operator<<(std::ostream& output, const SparseMatrix& matrix) {
	output << "this matrix: r=" << matrix.rows << " c=" << matrix.cols << " t=" << matrix.terms << std::endl;
	for (int i = 0; i < matrix.terms; i++) {
		output << matrix.smArray[i] ;
	}
	output << std::endl;
	return output;
}
int main1() {
	cout << "Testing\n";
	//1
	int nums[10] = { 1,2,3,4,6,7,8,9,10,12 };
	cout << FindT(nums, 10, 7)<<std::endl;
	cout << FindT(nums, 10, 11)<<std::endl;

	//2
	int a1[5] = { 1,2,3,4,5 };
	int b1[6] = { 1,2,3,4,6,5 };
	cout << Compare(a1, 5, b1, 6) << std::endl;

	int cols = 7;
	int terms = 8;
	int rowArr[7];
	std::fill(rowArr, rowArr + cols, 0);
	MatrixTerm b(0, 3, 22);
	MatrixTerm c(0, 6, 15);
	MatrixTerm d(1, 1, 11);
	MatrixTerm e(1, 5, 17);
	MatrixTerm f(2, 3, -6);
	MatrixTerm f1(3, 5, 39);
	MatrixTerm g(4, 0, 91);
	MatrixTerm h(5, 2, 28);
	MatrixTerm smArray[8] = { b,c,d,e,f,f1,g,h };
	SparseMatrix m(6,7,8);
	for (int i = 0; i < terms; i++) {
		m.smArray[i] = smArray[i];
	}
	cout << m;
	SparseMatrix m1=m.FastTranspose();
	cout << m1;
	return 1;
}
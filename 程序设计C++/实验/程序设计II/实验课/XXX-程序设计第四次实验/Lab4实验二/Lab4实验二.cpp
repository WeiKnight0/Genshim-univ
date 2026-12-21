//XXX XXX XXX SEU
#include"Shapes.h"
#include<vector>
using namespace std;
int main(){
	TwoDimensionalShape s1(2.0),s2(3.0);
	ThreeDimensionalShape s3(12.5,13.2), s4(9.6,28), s5(100.1,67.5);
	vector<Shape* >shapeVector(5);

	shapeVector[0] = &s1;
	shapeVector[1] = &s2;
	shapeVector[2] = &s3;
	shapeVector[3] = &s4;
	shapeVector[4] = &s5;


	for (int i = 0; i < 5; i++)
	{
		cout << "Shape " << i + 1<<": ";
		shapeVector[i]->print();
	}

	return 0;
}
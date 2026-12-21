#pragma once

#include<iostream>
using std::cout;
using std::endl;

#ifndef SHAPES_H
#define SHAPES_H
class Shape
{
public:
	Shape(){ }//empty body
	virtual double getArea() = 0;//pure virtual function
	virtual ~Shape(){}
	virtual void print() = 0;//pure virtual function
};

class TwoDimensionalShape :public Shape
{
	double area;
public:
	TwoDimensionalShape(double Area_):area(Area_){}
	~TwoDimensionalShape(){}
	virtual double getArea() {
		return area;
	}
	virtual void print() {
		cout << "Area= " << area << endl;
	}
};

class ThreeDimensionalShape :public Shape
{
	double area;
	double volume;
public:
	ThreeDimensionalShape(double Area_,double Volume_)
		:area(Area_),volume(Volume_)
	{}
	~ThreeDimensionalShape(){}
	virtual double getArea() {
		return area;
	}
	double getVolume() {
		return volume;
	}
	virtual void print() {
		cout << "Area= " << area
			<< "  Volume= " << volume << endl;
	}

};



#endif //SHAPES_H

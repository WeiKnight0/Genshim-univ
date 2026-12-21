//XXX XXX
//This Head File includes all classes needed
#pragma once
#include<string>
#include<iostream>
#include<cmath>
using std::string;
using std::cout;
using std::sqrt;
using std::endl;
using std::invalid_argument;
#define PI 3.1415926
#ifndef CLASSES_H
#define CLASSES_H

//Shape Base Class
class Shape {
protected:
	string id;
public:
	//Default Constructor
	Shape(){}
	//Destructor
	~Shape(){}
};

//Circle, Triangle and Rectangle
class Circle :public Shape {
	string id;
	double centerX;
	double centerY;//coordinate of circle's center
	double radius;//radius
public:
	Circle() :id(""), centerX(0.0), centerY(0.0), radius(0.0) {}
	Circle(string id_input,double X_input,double Y_input,double r_input)
		:id(id_input),centerX(X_input),centerY(Y_input),radius(r_input)
	{
		if (radius <= 0)
			throw invalid_argument("Radius must bigger than 0!");
	}
	~Circle(){}
	//area
	double area() {
		return PI * radius*radius;
	}
	//print
	void print() {
		cout << "The Circle's name is: " << id << endl;
		cout << "The coordinate of the center is:\n";
		cout << '(' << centerX << ',' << centerY << ")\n";
		cout << "The Area of the Circle is " << this->area()<<endl;
	}
};

class Triangle :public Shape {
	string id;
	double aX, aY, bX, bY, cX, cY;
public:
	Triangle()
		:id(""), aX(0.0), aY(0.0), bX(0.0), bY(0.0), cX(0.0), cY(0.0)
	{
	}
	Triangle(string name,double aX_in,double aY_in,double bX_in,
		double bY_in, double cX_in, double cY_in)
		:id(name),aX(aX_in), aY(aY_in), bX(bX_in), bY(bY_in), cX(cX_in), cY(cY_in)
	{
		if (this->area() <= 0)
			throw invalid_argument("This IS NOT a Triangle!");
	}
	~Triangle(){}
	//area
	double area() {
		double a = sqrt((aX - bX)*(aX - bX) + (aY - bY)*(aY - bY));
		double b = sqrt((bX - cX)*(bX - cX) + (bY - cY)*(bY - cY));
		double c = sqrt((aX - cX)*(aX - cX) + (aY - cY)*(aY - cY));
		double p = (a + b + c) / 2.0;
		double S = sqrt(p*(p - a)*(p - b)*(p - c));
		return S;
	}

	//print
	void print() {
		cout << "This Triangle's name is: "<<id<<endl;
		cout << "Three Points' coordinate are respectively: \n";
		cout << '(' << aX << ',' << aY << "), ";
		cout << '(' << bX << ',' << bY << "), ";
		cout << '(' << cX << ',' << cY << ")\n";
		double a = sqrt((aX - bX)*(aX - bX) + (aY - bY)*(aY - bY));
		double b = sqrt((bX - cX)*(bX - cX) + (bY - cY)*(bY - cY));
		double c = sqrt((aX - cX)*(aX - cX) + (aY - cY)*(aY - cY));
		cout << "Each size is: " << endl << a << ' ' << b << ' ' << c << endl;
		cout << "The Area of the Triangle is: " << this->area() << endl;
	}
};

class Rectangle :public Shape {
	string id;
	//A Rectangle needs 2 parameters to determine
protected:
	double lefttopX, lefttopY;
	double rightbottomX, rightbottomY;
public:
	Rectangle()
		:id(""),lefttopX(0.0),rightbottomX(0.0), lefttopY(0.0), rightbottomY(0.0)
	{}
	Rectangle(string name,double leftX_in, double leftY_in,
		double rightX_in, double rightY_in)
		:id(name),lefttopX(leftX_in),rightbottomX(rightX_in)
		, lefttopY(leftY_in), rightbottomY(rightY_in)
	{
		if ((lefttopX >= rightbottomX) || (lefttopY <= rightbottomY))
			throw invalid_argument("It IS NOT a Rectangle!");
	
	}
	~Rectangle(){}
	//area
	double area() {
		double length = rightbottomX - lefttopX;
		double width = lefttopY - rightbottomY;
		return length * width;
	}
	//print
	void print() {
		cout << "This Rectangle's name is "<<id << endl;
		cout << "Four points' coordinates are respectively:" << endl;
		cout << '(' << lefttopX << ',' << lefttopY << "), ";
		cout << '(' << lefttopX << ',' << rightbottomY << "), ";
		cout << '(' << rightbottomX << ',' << rightbottomY << "), ";
		cout << '(' << rightbottomX << ',' << lefttopY << ")\n";
		cout << "Its length and width are: ";
		double length = rightbottomX - lefttopX;
		double width = lefttopY - rightbottomY;
		if (length > width)
			cout << length << " and " << width << endl;
		else
			cout << width << " and " << length << endl;
		cout << "The Area of the Rectangle is: " << this->area();
	}
};

//Square
class Square :public Rectangle {
	string id;
public:
	Square()
		:id(""),Rectangle()
	{}
	Square(string name, double lx,double ly,double rx,double ry)
		:id(name),Rectangle(name,lx,ly,rx,ry)
	{
		if ((lefttopY - rightbottomY) != (rightbottomX - lefttopX))
			throw invalid_argument("It IS NOT a Square!");
	}
	~Square(){}
	
	//incircle
	Circle incircle() {
		double circlex = (lefttopX +rightbottomX ) / 2.0;
		double circley = (lefttopY + rightbottomY) / 2.0;
		double r= (rightbottomX - lefttopX) / 2.0;
		string name ="Square's (Name: "+ id + ") incircle";//overloaded addition
		return Circle(name, circlex, circley,r);
	}
	double area() {
		double r = rightbottomX - lefttopX;
		return r * r;
	}
	void print() {
		cout << "This Square's name is: "<<id << endl;
		cout << "Four points' coordinates are respectively:" << endl;
		cout << '(' << lefttopX << ',' << lefttopY << "), ";
		cout << '(' << lefttopX << ',' << rightbottomY << "), ";
		cout << '(' << rightbottomX << ',' << rightbottomY << "), ";
		cout << '(' << rightbottomX << ',' << lefttopY << ")\n";
		cout << "Its side length is: " << rightbottomX - lefttopX << endl;
		cout << "Its incircle's information:\n";
		incircle().print();
		cout << "The Area of the Square is: " << this->area();
	}
};

#endif
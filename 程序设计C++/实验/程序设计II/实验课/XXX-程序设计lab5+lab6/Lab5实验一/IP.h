//IP.h
//XXX XXX
#pragma once
#include<iostream>
#include<fstream>
#include<cstdlib>
using namespace std;

#ifndef IP_H
#define IP_H
class IPv4 {
public:
	int ip[4];
	int yy, mm, dd, hour, min, sec;
	//Srand
	

	IPv4() {
		ip[0] = rand() % 256;
		ip[1] = rand() % 256;
		ip[2] = rand() % 256;
		ip[3] = rand() % 256;
		yy = 2024;
		mm = rand() % 12+1;
		if (mm == 2) {
			dd = rand() % 28 + 1;
		}
		else if (mm == 1 || mm == 3 || mm == 5 || mm == 7 || mm == 8 || mm == 10 || mm == 12) 
		{
			dd = rand() % 31 + 1;
		}
		else
		{
			dd = rand() % 30+1;
		}
		hour = rand() % 24;
		min = rand() % 60;
		sec = rand() % 60;
	}
	friend ofstream& operator<<(ofstream&, IPv4&);
	friend ifstream& operator>>(ifstream&, IPv4&);
	friend ostream& operator<<(ostream&, IPv4&);
	bool operator<(IPv4& ip0) {
		if (mm > ip0.mm || mm < ip0.mm)
			return (mm < ip0.mm);
		else if(dd > ip0.dd || mm < ip0.dd)
			return (dd < ip0.dd);
		else if (hour > ip0.hour || hour < ip0.hour)
			return (hour < ip0.hour);
		else if (min > ip0.min || min < ip0.min)
			return (min < ip0.min);
		else if (sec > ip0.sec || sec < ip0.sec)
			return (sec < ip0.sec);
		return 0;
	}

	int check() {
		if (ip[0] >= 0 && ip[0] <= 127)
			return 1;
		if (ip[0] >= 128 && ip[0] <= 191)
			return 2;
		if (ip[0] >= 192 && ip[0] <= 223)
			return 3;
		if (ip[0] >= 224 && ip[0] <= 239)
			return 4;
		if (ip[0] >= 240 && ip[0] <= 247)
			return 5;
		return 0;

	}
};

ofstream& operator<<(ofstream& file1, IPv4& ip1) {
	//IP Address
	file1 << ip1.ip[0] << '.' << ip1.ip[1] << '.' << ip1.ip[2] << '.' << ip1.ip[3]
		<< ' ' << ip1.yy << '-' << ip1.mm << '-' << ip1.dd << ' ';
	//hour
	if (ip1.hour >= 0 && ip1.hour <= 9)
		file1 << '0' << ip1.hour << ':';
	else
		file1 << ip1.hour << ':';
	//minute
	if (ip1.min >= 0 && ip1.min <= 9)
		file1 << '0' << ip1.min << ':';
	else
		file1 << ip1.min << ':';
	//second
	if (ip1.sec >= 0 && ip1.sec <= 9)
		file1 << '0' << ip1.sec << '\n';
	else
		file1 << ip1.sec << '\n';
	
	return file1;
}

ifstream& operator>>(ifstream&file1, IPv4&ip1) {
	file1 >> ip1.ip[0];
	file1.ignore();
	file1 >> ip1.ip[1];
	file1.ignore();
	file1 >> ip1.ip[2];
	file1.ignore();
	file1 >> ip1.ip[3];
	file1.ignore();
	file1 >> ip1.yy;
	file1.ignore();
	file1 >> ip1.mm;
	file1.ignore();
	file1 >> ip1.dd;
	file1.ignore();
	file1 >> ip1.hour;
	file1.ignore();
	file1 >> ip1.min;
	file1.ignore();
	file1 >> ip1.sec;
	file1.ignore();
	return file1;
}
ostream& operator<<(ostream& file1, IPv4& ip1) {
	file1 << ip1.ip[0] << '.' << ip1.ip[1] << '.' << ip1.ip[2] << '.' << ip1.ip[3]
		<< ' ' << ip1.yy << '-' << ip1.mm << '-' << ip1.dd << ' '
		<< ip1.hour << ':' << ip1.min << ':' << ip1.sec << '\n';
	return file1;
}

#endif 


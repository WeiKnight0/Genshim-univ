#define _CRT_SECURE_NO_WARNINGS//To ensure strncpy() works

#pragma once
#include<iostream>

using std::cout;

#ifndef STUDENT_H
#define STUDENT_H

class Student {
	friend void TrueModify(Student& stu, int _choise);//Friend function
	char ID[25];
	char first_name[25];
	char last_name[25];
	int score;
public:
	Student(const char* id="", const char* name1="", const char* name2="",int score_input=0)
	{
		strncpy(ID, id,25);
		strncpy(first_name, name1,25);
		strncpy(last_name, name2,25);
		score = score_input;
	}
	void setID(char* id) {
		strcpy(ID, id);
	}
	void setFirstName(char* name) {
		strcpy(first_name, name);
	}
	void setLastName(char* name) {
		strcpy(last_name, name);
	}
	void setscore(int num) {
		score = num;
	}

	void print() {
		cout << "ID: " << ID << "\nName: " << first_name << ' ' << last_name
			<< "\nScore: " << score<<'\n';
	}

};


#endif // !STUDENT_H

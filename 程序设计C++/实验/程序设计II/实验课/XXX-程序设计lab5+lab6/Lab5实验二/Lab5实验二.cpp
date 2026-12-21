//XXX XXX XXX SEU
#define _CRT_SECURE_NO_WARNINGS //To ensure strncpy() works
#include<iostream>
#include<fstream>
#include<vector>
#include"Student.h";
using namespace std;

//functions
void choice();
void ShowStudent();
void AddStudent();
void DeleteStudent();
void ModifyStudent();
void TrueModify(Student&,int);//True Modify the Profiles

int main() {
	//Create a new file or Use local file
	ofstream newfile("file.dat",ios::app);
	newfile.close();

	cout << "Welcome to Use This Student Management System!\n";
	choice();
	return 0;
}

void choice() {//decide which operation
	cout << "Please choice 1~5: \n"
		<<"1. Show All Students\n"
		<< "2. Add a student\n"
		<< "3. Delete a student\n"
		<< "4. Modify a student\n"
		<< "5. Exit\n";
	int input;
	while (1) {
		cin >> input;
		switch (input) {
		case 1:
			ShowStudent(); return;
		case 2:
			AddStudent(); return; 
		case 3:
			DeleteStudent(); return; 
		case 4:
			ModifyStudent(); return; 
		case 5:
			return;
		default:
			cout << "Invalid input. Please enter again.\n";
		}
	}
}

void ShowStudent() {//show students' profiles
	cout << "\nShowing All Students' Profiles...\n";
	ifstream filein("file.dat", ios::in | ios::binary);
	if (!filein) {
		cout << "File could not be opened!";
		exit(1);
	}
	Student temp; int counter=0;
	while (filein.read(reinterpret_cast<char*>(&temp), sizeof(Student))) {
		++counter;
		cout << "Student " << counter << "'s Profile:\n";
		temp.print();
		cout << endl;
	}
	if (counter == 0)
		cout << "There is no student in this file currently\n\n";
	
	filein.close();
}

void AddStudent() {
	cout << "\nCurrent file: ";
	ShowStudent();
	ofstream fileout("file.dat", ios::app | ios::binary);//add data in the end of the file
	if (!fileout) {
		cout << "File could not be opened!";
		exit(1);
	}
	char id[25];
	char name1[25];
	char name2[25];
	int score;
	cin.ignore();
	cout << "Please enter the new student's ID:\n";
	cin.getline(id,25);
	cout << "Please enter the new student's first name:\n";
	cin.getline(name1, 25);
	cout << "Please enter the new student's last name:\n";
	cin.getline(name2, 25);
	cout << "Please enter the new student's score:\n";
	cin >> score;
	Student tempstu(id, name1, name2, score); //create a temparory student obj
	fileout.write(reinterpret_cast<const char*>(&tempstu), sizeof(Student));
	fileout.close();
	cout << "\nAfter adding a student:";
	ShowStudent();
}

void DeleteStudent() {
	cout << "\nCurrent file: ";
	ShowStudent();
	ifstream file1("file.dat", ios::binary|ios::in);
	if (!file1) {
		cerr << "File could not be opened!";
		exit(1);
	}
	
	int num=0;
	vector<Student>stu;//Store the Profiles
	Student temp;
	while (1) {
		if (file1.read(reinterpret_cast<char*>(&temp), sizeof(Student))) {//read
			stu.push_back(temp);
			num++;
		}
		else
			break;
	}
	
	int input;
	switch(num) {
	case 0:
		cout << "There are no students in the file to delete\n";
		return;
	case 1:
		cout << "There are 1 student's profile in this file\n"
			<< "Would you like to delete it?\n"
			<<"Enter 1 to detele or others to exit:\n";
		cin >> input;
		if (input == 1) {
			file1.close();
			ofstream temp1("file.dat", ios::out | ios::trunc);//use constructor to clear a file
			temp1.close();
		}
		return;
	default:
		cout << "There are " << num  << " students' profiles in this file\n"
			<< "Which one would you like to detele?\n";
		cout << "Enter a number below or equal to 0 to quit\n";
		cin >> input;
		if (input > 0) {
			ofstream file2("file.dat", ios::out | ios::binary);//clear all the content of the file
			for (int i = 0; i <= stu.size() - 1; i++) {
				if (i == input - 1)
					continue;// don't write this profile
				else {
					file2.write(reinterpret_cast<const char*>(&stu[i]), sizeof(Student));

				}
			}
			file2.close();

		}
		else
			return;
	}

	cout << "\nAfter deleting a student:";
	ShowStudent();
}

void ModifyStudent() {
	cout << "\nCurrent file: ";
	ShowStudent();
	fstream file3("file.dat", ios::in |ios::out| ios::binary);
	if (!file3) {
		cerr << "File could not be opened!\n";
		exit(1);
	}
	Student temp;
	int num=0;
	while (file3.read(reinterpret_cast<char*>(&temp), sizeof(Student))) {
		++num;
	}
	int choice_;
	switch (num) {
	case 0:
		cout << "There are no students in this file\n";
		return;
	case 1:
		cout << "There are " << num << " student's profile in this file"
			<< "\nWould you like to modify He/She?\n";
		cout << "Enter 1 to modify or others to quit\n";
		cin >> choice_;
		if (choice_ == 1) {
			cout << "\nEnter 1----->ID\nEnter 2----->First Name\nEnter 3----->Last Name\nEnter 4----->Score";
			cout << "\nEnter others to quit\n";
			cin >> choice_;
			TrueModify(temp, choice_);
			file3.clear();
			file3.seekp(0);
			file3.write(reinterpret_cast<const char*>(&temp), sizeof(Student));
			break;//quit switch
		}
		return;// choice_!=1, quit
	default:
		cout << "There are " << num << " students' profiles in this file"
			<< "\nWhich one would you like to modify?\n";
		cout << "Enter a number below or equal to 0 to quit\n";
		int number;
		cin >> number;
		if (number > 0) {
			cout << "\nEnter 1----->ID\nEnter 2----->First Name\nEnter 3----->Last Name\nEnter 4----->Score";
			cout << "\nEnter others to quit\n";
			cin >> choice_;
			file3.clear();//clear ERROR message
			file3.seekg((number - 1) * sizeof(Student), ios::beg);//Move file pointer of READ
			file3.read(reinterpret_cast<char*>(&temp), sizeof(Student));
			TrueModify(temp, choice_);
			file3.seekp((number - 1) * sizeof(Student), ios::beg);//Move file pointer of WRITE
			file3.write(reinterpret_cast<char*>(&temp), sizeof(Student));
		}
		else
			return;
	}
	file3.close();
	cout << "\nAfter modifying a student:";
	ShowStudent();
}

void TrueModify(Student& stu, int _choise) { //marked as friend function of Student Class
	switch (_choise) {
	case 1:
		cout << "Please enter his/her new ID:\n";
		char id[25];
		cin.ignore();//IGNORE the \n in buffer!
		cin.getline(id, 25);
		strncpy(stu.ID, id, 25);
		break;
	case 2:
		cout << "Plese enter his/her new first name:\n";
		char name[25];
		cin.ignore();
		cin.getline(name, 25);
		strncpy(stu.first_name, name, 25);
		break;
	case 3:
		cout << "Plese enter his/her new last name:\n";
		char name1[25];
		cin.ignore();
		cin.getline(name1, 25);
		strncpy(stu.last_name, name1, 25);
		break;
	case 4:
		cout << "Plese enter his/her new score:\n";
		int scr;
		cin.ignore();
		cin >> scr;
		stu.score = scr;
		break;
	default:
		break;
	}
	return;
}
#include<iostream>
#include<fstream>
using namespace std;

void enrolledstudent(char* studentid, char* studentname, int* studentgrade, int& initialidsize, int& initialstudentname, int& initialstudentgrade);
void writestudentdata(const char* studentid, const char* studentname, int studentgrade);
void displaystudentdata();
void updatestudentdetails();
bool compareIds(const char* line, const char* idToDelete);
void deletestudent();
void addteacher(char* teacherid, int& initialteacheridsize, char* teachername, int& initteachername, char* teachersubject, int& initteachersub, char* teacherschedule, int& initteacherschedule);
void updateteacher();
void deleteteacher();
void writeteacherdata(const char* teacherid, const char* teachername, const char* teachersubject, const char* teaherschedule);
void displayteacherdata();
void assignedcourseid(char* courseid, char* studentcourse, int& courseidsize, int& initstudentcourse);
void writecourse(const char* courseid, const char* studentcourse);
void generatereportcard();

int main() {
	/*Student dynamic arrays*/

	int initialidsize = 40;
	char* studentid = new char[initialidsize];

	int initialstudentname = 40;
	char* studentname = new char[initialstudentname];

	int initialstudentgrade = 40;
	int* studentgrade = new int[initialstudentgrade];


	/*Teacher dynamic arrays*/

	int initialteacheridsize = 40;
	char* teacherid = new char[initialteacheridsize];

	int initteachername = 40;
	char* teachername = new char[initteachername];

	int initteachersub = 40;
	char* teachersubject = new char[initteachersub];

	int initteacherschedule = 40;
	char* teacherschedule = new char[initteacherschedule];


	/*Course dynamic array*/


	int courseidsize = 40;
	char* courseid = new char[courseidsize];

	int initstudentcourse = 40;
	char* studentcourse = new char[initstudentcourse];

	cout << "//////////////////-------School Management System--------------/////////////////" << endl;
	int choice = 0;

	cout << "1. Enroll a new student" << endl;
	cout << "2. Update student details" << endl;
	cout << "3. Delete a student" << endl;
	cout << "4. Add a new teacher" << endl;
	cout << "5. Update teacher details" << endl;
	cout << "6. Delete a teacher" << endl;
	cout << "7. Assign a course to a student" << endl;
	cout << "8. Generate report card" << endl;
	cout << "9. Display all students" << endl;
	cout << "10. Display all teachers" << endl;
	cout << "11. Save records to file" << endl;
	cout << "12. Load records from file" << endl;
	cout << "13. Exit" << endl;
	while (choice != 13) {
		cout << "Enter choice : ";
		cin >> choice;

		if (choice == 1) {
			enrolledstudent(studentid, studentname, studentgrade, initialidsize, initialstudentname, initialstudentgrade);
			writestudentdata(studentid, studentname, studentgrade[0]);
			cout << "------------------------------------------" << endl;
		}
		else if (choice == 2) {
			cout << "Update student detail" << endl;
			displaystudentdata();
			updatestudentdetails();
			deletestudent();
			enrolledstudent(studentid, studentname, studentgrade, initialidsize, initialstudentname, initialstudentgrade);
			writestudentdata(studentid, studentname, studentgrade[0]);
			cout << "------------------------------------------" << endl;
		}
		else if (choice == 3) {
			displaystudentdata();
			cout << "Delete student " << endl;
			deletestudent();
			cout << "------------------------------------------" << endl;

		}
		else if (choice == 4) {
			addteacher(teacherid, initialteacheridsize, teachername, initteachername, teachersubject, initteachersub, teacherschedule, initteacherschedule);
			writeteacherdata(teacherid, teachername, teachersubject, teacherschedule);
			cout << "------------------------------------------" << endl;
		}
		else if (choice == 5) {
			cout << "Update Teacher detail" << endl;
			displayteacherdata();
			updateteacher();
			deleteteacher();
			cout << "Enter updated teacher details :" << endl;
			addteacher(teacherid, initialteacheridsize, teachername, initteachername, teachersubject, initteachersub, teacherschedule, initteacherschedule);
			writeteacherdata(teacherid, teachername, teachersubject, teacherschedule);
			cout << "------------------------------------------" << endl;
		}
		else if (choice == 6) {
			displayteacherdata();
			cout << "Delete a teacher " << endl;
			deleteteacher();
			cout << "------------------------------------------" << endl;
		}
		else if (choice == 7) {

			displaystudentdata();
			assignedcourseid(courseid, studentcourse, courseidsize, initstudentcourse);
			writecourse(courseid, studentcourse);
			cout << "------------------------------------------" << endl;

		}
		else if (choice == 8) {

			cout << "Report card " << endl;
			displaystudentdata();
			generatereportcard();
			cout << "------------------------------------------" << endl;

		}
		else if (choice == 9) {
			cout << " All Students " << endl;
			displaystudentdata();
			cout << "------------------------------------------" << endl;
		}
		else if (choice == 10) {
			cout << " All Teachers " << endl;
			displayteacherdata();
			cout << "------------------------------------------" << endl;
		}
		else if (choice == 11) {
			cout << "Save records to file " << endl;
			cout << "Records saved successfully " << endl;
			cout << "------------------------------------------" << endl;
		}
		else if (choice == 12) {
			cout << "Load records from file : " << endl;
			cout << "Teacher Record" << endl;
			displayteacherdata();
			cout << "------------------------------------------" << endl;
			cout << "Student Record" << endl;
			displaystudentdata();

		}


	}



	delete[]studentid;
	delete[]studentname;
	delete[]studentgrade;
	delete[]teacherid;
	delete[]teachername;
	delete[]teachersubject;
	delete[]teacherschedule;
	delete[]courseid;
	delete[]studentcourse;


	system("pause");
	return 0;
}

void enrolledstudent(char* studentid, char* studentname, int* studentgrade, int& initialidsize, int& initialstudentname, int& initialstudentgrade) {

	int studentidspace = 0;
	int studentnamespace = 0;
	int studentgradespace = 0;


	// Resize student id array

	if (studentidspace == initialidsize) {
		initialidsize *= 2;
		char* newstudentid = new char[initialidsize];
		for (int i = 0; i < studentidspace; i++) {
			newstudentid[i] = studentid[i];
		}
		delete[] studentid;
		studentid = newstudentid;
	}



	/*Resize student name array*/

	if (studentnamespace == initialstudentname) {
		initialstudentname *= 2;
		char* newstudentname = new char[initialstudentname];
		for (int i = 0; i < studentnamespace; i++) {
			newstudentname[i] = studentname[i];
		}
		delete[] studentname;
		studentname = newstudentname;
	}


	/*Resize student grade array*/

	if (studentgradespace == initialstudentgrade) {
		initialstudentgrade *= 2;
		int* newstudentgrade = new int[initialstudentgrade];
		for (int i = 0; i < studentgradespace; i++) {
			newstudentgrade[i] = studentgrade[i];
		}
		delete[] studentgrade;
		studentgrade = newstudentgrade;
	}




	cin.ignore();
	cout << "Enter the id : ";
	cin.getline(studentid, initialidsize);
	cout << "Enter student name : ";
	cin.getline(studentname, initialstudentname);
	cout << "Enter student grade : ";
	cin >> studentgrade[0];


	studentidspace++;
	studentnamespace++;
	studentgradespace++;


}
void writestudentdata(const char* studentid, const char* studentname, int studentgrade) {
	ofstream outFile;
	outFile.open("student_data.csv", ios::app);
	if (outFile.is_open()) {
		outFile << "Id=" << studentid << "," << "Name=" << studentname << "," << "Grade=" << studentgrade << endl;
		outFile.close();
	}
	else {
		cerr << "Unable to open file for writing" << endl;
	}
}
void displaystudentdata() {


	ifstream fin("student_data.csv");

	if (!fin.is_open()) {
		cout << "Unable to open file for reading" << endl;

	}


	const int initailspace = 100;
	int capacity = initailspace;
	int size = 0;


	char* fileContent = new char[capacity];

	char ch;
	while (fin.get(ch)) {

		if (size == capacity - 1) {
			int newCapacity = capacity * 2;
			char* newFileContent = new char[newCapacity];
			for (int i = 0; i < size; ++i) {
				newFileContent[i] = fileContent[i];
			}
			delete[] fileContent;
			fileContent = newFileContent;
			capacity = newCapacity;
		}
		fileContent[size++] = ch;
	}
	fileContent[size] = '\0';
	fin.close();

	// Process each line in the file content
	int lineStart = 0;
	for (int i = 0; i <= size; ++i) {
		if (fileContent[i] == '\n' || fileContent[i] == '\0') {
			fileContent[i] = '\0';
			cout << (fileContent + lineStart) << endl;
			lineStart = i + 1;
		}
	}

	delete[] fileContent;

}
void updatestudentdetails() {
	cout << "Enter the student ID to update: ";
	char Updateid[20];
	cin >> Updateid;

	ifstream fin("student_data.csv");
	if (!fin.is_open()) {
		cout << "Unable to open file for reading" << endl;
		return;
	}

	bool found = false;
	char line[256];
	while (fin.getline(line, sizeof(line))) {
		if (compareIds(line, Updateid)) {
			found = true;
			break;
		}
	}
	fin.close();

	if (!found) {
		cout << "ID " << Updateid << " not found." << endl;
		return;
	}


}

bool compareIds(const char* line, const char* Deleteid) {
	const char* idPtr = nullptr;
	const char* ptr = line;

	while (*ptr != '\0') {
		if (*ptr == 'I' && *(ptr + 1) == 'd' && *(ptr + 2) == '=') {
			idPtr = ptr + 3;
			break;
		}
		ptr++;
	}

	if (idPtr) {
		while (*Deleteid && *idPtr && *Deleteid == *idPtr) {
			Deleteid++;
			idPtr++;
		}
		return *Deleteid == '\0' && (*idPtr == ',' || *idPtr == '\0');
	}
	return false;
}
void deletestudent() {
	cout << "Enter the student  ID to delete: ";
	char Deleteid[20];
	cin >> Deleteid;

	ifstream fin("student_data.csv");
	if (!fin.is_open()) {
		cout << "Unable to open file for reading" << endl;
		return;
	}

	ofstream tempFile("temp.csv");
	if (!tempFile.is_open()) {
		cout << "Unable to open temporary file for writing" << endl;
		return;
	}

	char line[256];
	bool found = false;
	while (fin.getline(line, sizeof(line))) {
		if (!compareIds(line, Deleteid)) {
			tempFile << line << endl;
		}
		else {
			found = true;
		}
	}

	fin.close();
	tempFile.close();

	if (found) {
		remove("student_data.csv");
		rename("temp.csv", "student_data.csv");
		cout << " ID " << Deleteid << " deleted successfully." << endl;
	}
	else {
		cout << " ID " << Deleteid << " not found." << endl;
		remove("temp.csv");
	}
}
void savedata(const char* studentid, const char* studentname, int studentgrade) {
	ofstream outFile;
	outFile.open("student_data.csv", ios::app);
	if (outFile.is_open()) {
		outFile << "Enrolled student : " << "Id=" << studentid << "," << "Name=" << studentname << "," << "Grade=" << studentgrade << endl;
		outFile.close();
	}
	else {
		cerr << "Unable to open file for writing" << endl;
	}
}
void addteacher(char* teacherid, int& initialteacheridsize, char* teachername, int& initteachername, char* teachersubject, int& initteachersub, char* teacherschedule, int& initteacherschedule) {
	int teacheridspace = 0;
	int teachernamespace = 0;
	int teachersubjectspace = 0;
	int teacherschedulespace = 0;


	//Resize teacher id array
	if (teacheridspace == initialteacheridsize) {
		initialteacheridsize *= 2;
		char* newteacherid = new char[initialteacheridsize];
		for (int i = 0; i < teacheridspace; i++) {
			newteacherid[i] = teacherid[i];
		}
		delete[] teacherid;
		teacherid = newteacherid;
	}

	/// teacher name array

	if (teachernamespace == initteachername) {
		initteachername *= 2;
		char* newstudentname = new char[initteachername];
		for (int i = 0; i < teachernamespace; i++) {
			newstudentname[i] = teachername[i];
		}
		delete[] teachername;
		teachername = newstudentname;
	}

	//  teacher subject array
	if (teachersubjectspace == initteachersub) {
		initteachersub *= 2;
		char* newteachersub = new char[initteachersub];
		for (int i = 0; i < teachersubjectspace; i++) {
			newteachersub[i] = teachersubject[i];
		}
		delete[]  teachersubject;
		teachersubject = newteachersub;
	}

	/// teacher schedule array 
	if (teacherschedulespace == initteacherschedule) {
		initteacherschedule *= 2;
		char* newteacherschedule = new char[initteacherschedule];
		for (int i = 0; i < teacherschedulespace; i++) {
			newteacherschedule[i] = teacherschedule[i];
		}
		delete[]teacherschedule;
		teacherschedule = newteacherschedule;
	}

	cin.ignore();
	cout << "Enter the teacher id : ";
	cin.getline(teacherid, initialteacheridsize);
	cout << "Enter teacher name : ";
	cin.getline(teachername, initteachername);
	cout << "Enter subject : ";
	cin.getline(teachersubject, initteachersub);
	cout << "Enter a schedule  : ";

	char* tempSchedule = new char[initteacherschedule];
	cin.getline(tempSchedule, initteacherschedule);

	// Parse the schedule input
	int tempIndex = 0;
	for (int i = 0; tempSchedule[i] != '\0'; ++i) {
		if (tempSchedule[i] != ',') {
			teacherschedule[tempIndex++] = tempSchedule[i];
		}
		else {
			teacherschedule[tempIndex++] = ' ';
		}
	}
	teacherschedule[tempIndex] = '\0';

	delete[] tempSchedule;
	teacheridspace++;
	teachernamespace++;
	teachersubjectspace++;
	teacherschedulespace++;
}

void writeteacherdata(const char* teacherid, const char* teachername, const char* teachersubject, const char* teaherschedule) {
	ofstream outFile;
	outFile.open("teacher_data.csv", ios::app);
	if (outFile.is_open()) {
		outFile << "Teacher added : " << "Id=" << teacherid << "," << "Name=" << teachername << "," << "Subject=\"" << teachersubject << "\"," << "Schedule=\"" << teaherschedule << "\"" << endl;
		outFile.close();
	}
	else {
		cerr << "Unable to open file for writing" << endl;
	}


}

void displayteacherdata() {


	ifstream fin("teacher_data.csv");

	if (!fin.is_open()) {
		cout << "Unable to open file for reading" << endl;

	}

	const int initailspace = 100;
	int capacity = initailspace;
	int size = 0;


	char* fileContent = new char[capacity];

	char ch;
	while (fin.get(ch)) {

		if (size == capacity - 1) {
			int newCapacity = capacity * 2;
			char* newFileContent = new char[newCapacity];
			for (int i = 0; i < size; ++i) {
				newFileContent[i] = fileContent[i];
			}
			delete[] fileContent;
			fileContent = newFileContent;
			capacity = newCapacity;
		}
		fileContent[size++] = ch;
	}
	fileContent[size] = '\0';
	fin.close();

	// Process each line in the file content
	int lineStart = 0;
	for (int i = 0; i <= size; ++i) {
		if (fileContent[i] == '\n' || fileContent[i] == '\0') {
			fileContent[i] = '\0';
			cout << (fileContent + lineStart) << endl;
			lineStart = i + 1;
		}
	}

	delete[] fileContent;

}
void updateteacher() {
	cout << "Enter the teacher ID to update: ";
	char Updateid[20];
	cin >> Updateid;

	ifstream fin("teacher_data.csv");
	if (!fin.is_open()) {
		cout << "Unable to open file for reading" << endl;
		return;
	}

	bool found = false;
	char line[256];
	while (fin.getline(line, sizeof(line))) {
		if (compareIds(line, Updateid)) {
			found = true;
			break;
		}
	}
	fin.close();

	if (!found) {
		cout << "ID " << Updateid << " not found." << endl;
		return;
	}
}
void deleteteacher() {

	cout << "Enter the teacher ID to delete: ";
	char Deleteid[20];
	cin >> Deleteid;

	ifstream fin("teacher_data.csv");
	if (!fin.is_open()) {
		cout << "Unable to open file for reading" << endl;
		return;
	}

	ofstream tempFile("temp1.csv");
	if (!tempFile.is_open()) {
		cout << "Unable to open temporary file for writing" << endl;
		return;
	}

	char line[256];
	bool found = false;
	while (fin.getline(line, sizeof(line))) {
		if (!compareIds(line, Deleteid)) {
			tempFile << line << endl;
		}
		else {
			found = true;
		}
	}

	fin.close();
	tempFile.close();

	if (found) {
		remove("teacher_data.csv");
		rename("temp1.csv", "teacher_data.csv");
		cout << " Teacher with ID " << Deleteid << " deleted successfully." << endl;
	}
	else {
		cout << " Teacher with ID " << Deleteid << " not found." << endl;
		remove("temp1.csv");
	}


}

void saveteacherdata(const char* teacherid, const char* teachername, const char* teachersubject, const char* teaherschedule) {
	ofstream outFile;
	outFile.open("teacher_data.csv", ios::app);
	if (outFile.is_open()) {
		outFile << "Teacher added : " << "Id=" << teacherid << "," << "Name=" << teachername << "," << "Subject=\"" << teachersubject << "\"," << "Schedule=\"" << teaherschedule << "\"" << endl;
		outFile.close();
	}
	else {
		cerr << "Unable to open file for writing" << endl;
	}
}


void assignedcourseid(char* courseid, char* studentcourse, int& courseidsize, int& initstudentcourse) {

	int courseidspace = 0;
	int coursenamespace = 0;

	///Resize course id array
	if (courseidspace == courseidsize) {
		courseidsize *= 2;
		char* newcourseid = new char[courseidsize];
		for (int i = 0; i < courseidspace; i++) {
			newcourseid[i] = courseid[i];
		}
		delete[]courseid;
		courseid = newcourseid;
	}

	// Resize course array

	if (coursenamespace == initstudentcourse) {
		initstudentcourse *= 2;
		char* newcourse = new char[initstudentcourse];
		for (int i = 0; i < coursenamespace; i++) {
			newcourse[i] = studentcourse[i];
		}
		delete[] studentcourse;
		studentcourse = newcourse;
	}

	cin.ignore();
	cout << "Enter the id : ";
	cin.getline(courseid, courseidsize);
	cout << "Enter course : ";
	cin.getline(studentcourse, initstudentcourse);


	courseidspace++;
	coursenamespace++;


}

void writecourse(const char* courseid, const char* studentcourse) {
	ofstream outFile;
	outFile.open("student_data.csv", ios::app);
	if (outFile.is_open()) {
		outFile << "Id=" << courseid << "," << "Course=\"" << studentcourse << "\"" << endl;
		outFile.close();
	}
	else {
		cerr << "Unable to open file for writing" << endl;
	}
}
bool startsWith(const char* line, const char* prefix) {
	while (*prefix) {
		if (*line++ != *prefix++) {
			return false;
		}
	}
	return true;
}

bool Name(const char* line) {
	const char* ptr = line;
	while (*ptr != '\0') {
		if (*ptr == 'N' && *(ptr + 1) == 'a' && *(ptr + 2) == 'm' && *(ptr + 3) == 'e' && *(ptr + 4) == '=') {
			return true;
		}
		ptr++;
	}
	return false;
}
bool Course(const char* line) {
	const char* ptr = line;
	while (*ptr != '\0') {
		if (*ptr == 'C' && *(ptr + 1) == 'o' && *(ptr + 2) == 'u' && *(ptr + 3) == 'r' && *(ptr + 4) == 's' && *(ptr + 5) == 'e' && *(ptr + 6) == '=') {
			return true;
		}
		ptr++;
	}
	return false;
}
void generatereportcard() {
	cout << "Enter the student ID: ";
	char studentId[20];
	cin >> studentId;

	ifstream fin("student_data.csv");
	if (!fin.is_open()) {
		cout << "Unable to open file for reading" << endl;
		return;
	}

	ofstream fout("student_data.csv", ios::app);
	if (!fout.is_open()) {
		cout << "Unable to open file for writing" << endl;
		return;
	}

	char line[256];
	bool studentFound = false;
	bool courseFound = false;

	while (fin.getline(line, sizeof(line))) {
		if (compareIds(line, studentId)) {
			if (startsWith(line, "Id=")) {
				if (Name(line)) {
					studentFound = true;
					cout << "Report Card: " << line << endl;
					fout << "Report Card: " << line << endl;
				}
				else if (Course(line)) {
					courseFound = true;
					cout << "Course: " << line << endl;
					fout << "Course: " << line << endl;
				}
			}
		}
	}

	fin.close();
	fout.close();

	if (!studentFound) {
		cout << "ID " << studentId << " not found." << endl;
	}
}
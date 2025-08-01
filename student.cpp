#include "student.h"

Student::Student() {

	this->studentID = 0000;
	this->name = "john doe";
}

//setters
void Student::setStudentID(int stID) {

	this->studentID = stID;
}

void Student::setName(string name) {

	this->name = name;
}

void Student::setCourse(Course newCourse) {

	this->enrolledCourses.push_back(newCourse);

}

//getters
int Student::getStudentID() const {

	return this->studentID;

}

string Student::getName() const {

	return this->name;

}

/*Course Student::getCourse(std::list<int>::iterator it) const {


}
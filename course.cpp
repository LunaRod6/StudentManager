#include "course.h"

Course::Course() {

	this->courseCode = 0000;
	this->title = "notitle";
	this->instructorName = "john doe";

}


void Course::setCourseCode(int code) {

	this->courseCode = code;
}


void Course::setTitle(string title) {

	this->title = title;

}


void Course::setInstructor(string name) {

	this->instructorName = name;

}


void Course::setStudent(Student newStudent) {

	this->enrolledStudents.push_back(newStudent);

}



int Course::getCourseCode() const {

	return this->courseCode;

}

string Course::getTitle() const {

	return this->title;

}

string Course::getInstructor() const {

	return this->instructorName;

}

/*Student Course::getStudent(std::list<Student>::iterator it) const {

	return this->enrolledStudents

}
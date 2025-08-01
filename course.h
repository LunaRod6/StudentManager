#pragma once
#ifndef COURSE_H
#define COURSE_H
#include <iostream>
#include "student.h"
using std::string;

class Course {

public:
	Course();
	void setCourseCode(int code);
	void setTitle(string title);
	void setInstructor(string name);
	void setStudent(Student newStudent);

	int getCourseCode() const;
	string getTitle() const;
	string getInstructor() const;
	//Student getStudent(std::list<Student>::iterator it) const;

private:
	int courseCode;
	string title;
	string instructorName;
	std::list<Student> enrolledStudents;
};
#endif // !COURSE_H

#pragma once
#ifndef STUDENT_H
#define STUDENT_H
#include <list>
#include "course.h"


class Student {

public:
	Student();
	void setStudentID(int stID);
	void setName(string name);
	void setCourse(Course newCourse);

	int getStudentID() const;
	string getName() const;
	//Course getCourse(std::list<int>::iterator it) const;

private:
	int studentID;
	std::string name;
	std::list<Course> enrolledCourses;

};
#endif // !STUDENT_H

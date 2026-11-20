#include <iostream>
using namespace std;

class Course
{
private:
    int courseId;
    string courseName;

public:
    void setCourseInfo(int courseId, string courseName)
    {
        this->courseId = courseId;
        this->courseName = courseName;
    }

    int getCourseId()
    {
        return courseId;
    }

    string getCourseName()
    {
        return courseName;
    }

    virtual void displayCourseType() = 0;

    virtual ~Course()
    {
    }
};

class TheoryCourse : public Course
{
public:
    void displayCourseType()
    {
        cout << "This is a Theory Course" << endl;
    }
};

class LabCourse : public Course
{
public:
    void displayCourseType()
    {
        cout << "This is a Lab Course" << endl;
    }
};

int main()
{
    Course *ptr;

    // Theory Course
    TheoryCourse *t = new TheoryCourse();

    t->setCourseInfo(101, "OOP");

    ptr = t;

    cout << "Course ID: " << ptr->getCourseId() << endl;
    cout << "Course Name: " << ptr->getCourseName() << endl;

    ptr->displayCourseType();

    delete ptr;

    cout << endl;

    // Lab Course
    LabCourse *l = new LabCourse();

    l->setCourseInfo(102, "OOP Lab");

    ptr = l;

    cout << "Course ID: " << ptr->getCourseId() << endl;
    cout << "Course Name: " << ptr->getCourseName() << endl;

    ptr->displayCourseType();

    delete ptr;

    return 0;
}

#include <iostream>
using namespace std;
class Date
{
private:
    int day;
    int month;
    int year;

public:
    Date() : day(0), month(0), year(0) {}
    Date(int day, int month, int year) : day(day), month(month), year(year) {}

    int getDay()
    {
        return this->day;
    }
    int getMonth()
    {
        return this->month;
    }
    int getYear()
    {
        return this->year;
    }

    void setDay(int day)
    {
        this->day = day;
    }
    void setMonth(int month)
    {
        this->month = month;
    }
    void setYear(int year)
    {
        this->year = year;
    }

    void display()
    {
        cout << this->day << "/" << this->month << "/" << this->year << endl;
    }
};
class Person
{
private:
    string name;
    string address;
    Date birthdate;

public:
    Person() {}
    Person(string name, string address, Date date)
    {
        this->name = name;
        this->address = address;
        this->birthdate = date;
    }

    string getName()
    {
        return this->name;
    }
    string getAddress()
    {
        return this->address;
    }
    Date getBirthdate()
    {
        return this->birthdate;
    }

    void setName(string name)
    {
        this->name = name;
    }
    void setAddress(string address)
    {
        this->address = address;
    }
    void setBirthdate(Date birthdate)
    {
        this->birthdate = birthdate;
    }

    void display()
    {
        cout << "Name: " << this->name << ", Address: " << this->address << ", Birthdate: ";
        birthdate.display();
        cout << endl;
    }
};
class Student
{
private:
    int id;
    float marks;
    string course;
    Date joining_date;
    Date end_date;

public:
    Student() {}
    Student(int id, float marks, string course, Date joining_date, Date end_date)
    {
        this->id = id;
        this->marks = marks;
        this->course = course;
        this->joining_date = joining_date;
        this->end_date = end_date;
    }

    int getId()
    {
        return this->id;
    }
    float getMarks()
    {
        return this->marks;
    }
    string getCourse()
    {
        return this->course;
    }
    Date getJoiningDate()
    {
        return this->joining_date;
    }
    Date getEndDate()
    {
        return this->end_date;
    }

    void setId(int id)
    {
        this->id = id;
    }
    void setMarks(float marks)
    {
        this->marks = marks;
    }
    void setCourse(string course)
    {
        this->course = course;
    }
    void setJoiningDate(Date joining_date)
    {
        this->joining_date = joining_date;
    }
    void setEndDate(Date end_date)
    {
        this->end_date = end_date;
    }

    void display()
    {
        cout << "ID: " << id << ", Marks: " << marks << ", Course: " << course << endl;
        cout << "Joining Date: ";
        joining_date.display();
        cout << "End Date: ";
        end_date.display();
        cout << endl;
    }
};
int main()
{

    // Date d1(20, 2, 2004);
    // d1.display();

    // Date d2;
    // d2.setDay(10);
    // d2.setMonth(2);
    // d2.setYear(2000);
    // d2.display();

    // Person p1("Vivek","Sangamner",Date(20,2,2004));
    // p1.display();

    // Person p2;
    // p2.setName("Vishal");
    // p2.setAddress("Sakur");
    // p2.setBirthdate(Date(19,4,2002));
    // p2.display();

    Student s1(1, 80, "DAC", Date(20, 8, 2025), Date(4, 2, 2026));
    s1.display();

    Student s2;
    s2.setId(2);
    s2.setCourse("DAC");
    s2.setMarks(78);
    s2.setJoiningDate(Date(21, 8, 2025));
    s2.setEndDate(Date(4, 2, 2025));
    s2.display();
    return 0;
}
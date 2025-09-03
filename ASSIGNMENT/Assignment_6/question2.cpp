#include <iostream>
using namespace std;

class Employee
{
private:
    int id;
    double salary;

public:
    Employee() : id(0), salary(0.0) {}
    Employee(int id, double salary) : id(id), salary(salary) {}

    void setId(int id)
    {
        this->id = id;
    }
    int getId()
    {
        return this->id;
    }
    void setSalary(double salary)
    {
        this->salary = salary;
    }
    double getSalary()
    {
        return this->salary;
    }
    virtual void accept()
    {
        cout << "Enter Id: ";
        cin >> id;
        cout << "Enter Salary: ";
        cin >> salary;
    }
    virtual void display()
    {
        cout << "Id: " << id << endl;
        cout << "Salary: " << salary << endl;
    }
};

class Manager : virtual public Employee
{
private:
    double bonus;

public:
    Manager() : bonus(0.0) {}
    Manager(int id, double salary, double bonus) : Employee(id, salary), bonus(bonus) {}

    void setBonus(double bonus)
    {
        this->bonus = bonus;
    }
    double getBonus()
    {
        return this->bonus;
    }

    void accept()
    {
        Employee::accept();
        cout << "Enter Bonus: ";
        cin >> bonus;
    }

    void display()
    {
        Employee::display();
        cout << "Bonus: " << bonus << endl;
    }
};

class Salesman : virtual public Employee
{
private:
    double commission;

public:
    Salesman() : commission(0.0) {}
    Salesman(int id, double salary, double commission) : Employee(id, salary), commission(commission) {}

    void setCommission(double commission)
    {
        this->commission = commission;
    }
    double getCommission()
    {
        return this->commission;
    }
    void accept()
    {
        Employee::accept();
        cout << "Enter Commission: ";
        cin >> commission;
    }
    void display()
    {
        Employee::display();
        cout << "Commission: " << commission << endl;
    }
};

class SalesManager : public Manager, public Salesman
{
public:
    SalesManager() {}
    SalesManager(int id, double salary, double bonus, double commission): Employee(id, salary), Manager(id, salary, bonus), Salesman(id, salary, commission) {}
    void accept()
    {
        Employee::accept();

        double b, c;
        cout << "Enter Bonus: ";
        cin >> b;
        setBonus(b);

        cout << "Enter Commission: ";
        cin >> c;
        setCommission(c);
    }
    void display()
    {
        Employee::display();
        cout << "Bonus: " << getBonus() << endl;
        cout << "Commission: " << getCommission() << endl;
    }
};

int main()
{
    SalesManager sm;
    sm.accept();
    sm.display();

    return 0;
}
#include <iostream>
#include <vector>
using namespace std;

class Employee
{
private:
    int id;
    double salary;

public:
    Employee() {}
    Employee(int id, double salary) : id(id), salary(salary) {}

    void setId(int id)
    {
        this->id = id;
    }
    int getId() { return this->id; }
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

    virtual ~Employee() {}
};

class Manager : virtual public Employee
{
private:
    double bonus;

public:
    Manager() {}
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

protected:
    void acceptManager()
    {
        accept();
    }
    void displayManager()
    {
        display();
    }
};

class Salesman : virtual public Employee
{
private:
    double commission;

public:
    Salesman() {}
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

protected:
    void acceptSalesman()
    {
        accept();
    }
    void displaySalesman()
    {
        display();
    }
};

class SalesManager : public Manager, public Salesman
{
public:
    SalesManager() {}
    SalesManager(int id, double salary, double bonus, double commission)
        : Employee(id, salary), Manager(id, salary, bonus), Salesman(id, salary, commission) {}

    void accept()
    {
        Employee::accept();
        cout << "Enter Bonus: ";
        double bonus;
        cin >> bonus;
        setBonus(bonus);

        cout << "Enter Commission: ";
        double commission;
        cin >> commission;
        setCommission(commission);
    }

    void display()
    {
        Employee::display();
        cout << "Bonus: " << getBonus() << endl;
        cout << "Commission: " << getCommission() << endl;
    }
};

int menu()
{
    int choice;
    cout << "0. Exit" << endl;
    cout << "1. Add Manager" << endl;
    cout << "2. Add Salesman" << endl;
    cout << "3. Add SalesManager" << endl;
    cout << "4. Display Count of Employees by Designation" << endl;
    cout << "5. Display All Managers" << endl;
    cout << "6. Display All Salesmen" << endl;
    cout << "7. Display All SalesManagers" << endl;
    cout << "Enter your choice: ";
    cin >> choice;
    return choice;
}

int main()
{
    vector<Manager *> managers;
    vector<Salesman *> salesmen;
    vector<SalesManager *> salesManagers;

    int choice;
    while ((choice = menu()) != 0)
    {
        switch (choice)
        {
        case 1:
        {
            Manager *m = new Manager();
            m->accept();
            managers.push_back(m);
            break;
        }
        case 2:
        {
            Salesman *s = new Salesman();
            s->accept();
            salesmen.push_back(s);
            break;
        }
        case 3:
        {
            SalesManager *sm = new SalesManager();
            sm->accept();
            salesManagers.push_back(sm);
            break;
        }
        case 4:
        {
            cout << "Total Managers: " << managers.size() << endl;
            cout << "Total Salesmen: " << salesmen.size() << endl;
            cout << "Total SalesManagers: " << salesManagers.size() << endl;
            break;
        }
        case 5:
        {
            cout << "Managers:" << endl;
            for (int i = 0; i < managers.size(); i++)
            {
                managers[i]->display();
            }
            break;
        }
        case 6:
        {
            cout << "Salesmen:" << endl;
            for (int i = 0; i < salesmen.size(); i++)
            {
                salesmen[i]->display();
            }
            break;
        }
        case 7:
        {
            cout << "SalesManagers:" << endl;
            for (int i = 0; i < salesManagers.size(); i++)
            {
                salesManagers[i]->display();
            }
            break;
        }
        default:
            cout << "Invalid choice!" << endl;
        }
    }

    for (int i = 0; i < managers.size(); i++)
        delete managers[i];
    for (int i = 0; i < salesmen.size(); i++)
        delete salesmen[i];
    for (int i = 0; i < salesManagers.size(); i++)
        delete salesManagers[i];

    return 0;
}
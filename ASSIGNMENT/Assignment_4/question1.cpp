#include <iostream>
using namespace std;
class Time
{
private:
    int h;
    int m;
    int s;

public:
    Time() : h(0), m(0), s(0) {}
    Time(int h, int m, int s) : h(h), m(m), s(s) {}
    void setHour(int h)
    {
        this->h = h;
    }
    int getHour()
    {
        return this->h;
    }

    void setMinute(int m)
    {
        this->m = m;
    }
    int getMinute()
    {
        return this->m;
    }

    void setSeconds(int s)
    {
        this->s = s;
    }
    int getSeconds()
    {
        return this->s;
    }

    void printTime()
    {
        cout << "Hour: " << h << endl;
        cout << "Minute: " << m << endl;
        cout << "Seconds: " << s << endl;
    }
};
int menuList()
{
    int choice;
    cout << "0.Exit" << endl;
    cout << "1. Add Time" << endl;
    cout << "2. Display All Time" << endl;
    cout << "3. Display only hrs of all time objects" << endl;
    cout << "Enter your choice: ";
    cin >> choice;
    return choice;
}
int main(int argc, char const *argv[])
{
    int size;
    cout << "Enter how many Time objects you want: ";
    cin >> size;
    Time *arr = new Time[size];
    int count = 0;
    int choice;
    do
    {
        choice = menuList();
        switch (choice)
        {
        case 1:
            if (count < size)
            {
                int h, m, s;
                cout << "Enter Hours (0-23):" << endl;
                cin >> h;
                cout << "Enter Minutes (0-59):" << endl;
                cin >> m;
                cout << "Enter Seconds (0-59):" << endl;
                cin >> s;

                if (h < 0 || h > 23 || m < 0 || m > 59 || s < 0 || s > 59)
                {
                    cout << "Please enter valid values." << endl;
                }
                else
                {
                    arr[count] = Time(h, m, s);
                    count++;
                }
            }
            else
            {
                cout << "Array is full" << endl;
            }
            break;
        case 2:
            for (int i = 0; i < count; i++)
            {
                arr[i].printTime();
            }
            break;
        case 3:
            for (int i = 0; i < count; i++)
            {
                int hrs = arr[i].getHour();
                cout << "Hrs :" << hrs << endl;
            }
            break;
        }
    } while (choice != 0);
    delete[] arr;
    return 0;
}
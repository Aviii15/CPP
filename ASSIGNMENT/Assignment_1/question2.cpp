#include <iostream>
using namespace std;
class Date
{
    private:
        int day;
        int month;
        int year;

    public:
        void initDate()
        {
            day = 1;
            month = 1;
            year = 2000;
        }
        void printDateOnConsole()
        {
            cout << "Date: " << day << "/" << month << "/" << year;
        }
        void acceptDateFromConsole()
        {
            cout << "Enter Day:";
            cin >> day;
            cout << "Enter Month:";
            cin >> month;
            cout << "Enter Year:";
            cin >> year;
        }
        bool isLeapYear()
        {
            if (year % 400 == 0)
            {
                return true;
            }
            else if (year % 100 == 0)
            {
                return false;
            }
            else if (year % 4 == 0)
            {
                return true;
            }
            else
            {
                return false;
            }
        }
        void displayMenu()
        {
            cout << "\n1. Initialize Date" << endl;
            cout << "2. Enter Date" << endl;
            cout << "3. Display Date" << endl;
            cout << "4. Check Leap Year" << endl;
            cout << "5. Exit" << endl;
            cout << "Enter your choice: " << endl;
        }
};
int main()
{
    Date date;
    int choice;
    do
    {
        date.displayMenu();
        cin >> choice;

        switch (choice)
        {
        case 1:
            date.initDate();
            cout << "Date initialized" << endl;
            break;
        case 2:
            date.acceptDateFromConsole();
            break;
        case 3:
            date.printDateOnConsole();
            break;
        case 4:
            if (date.isLeapYear())
            {
                cout << "Leap Year";
            }
            else
            {
                cout << "Not a Leap Year";
            }
            break;
        case 5:
            cout << "Exit";
            break;
        default:
            break;
        }
    } while (choice != 5);
}

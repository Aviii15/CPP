#include <iostream>
using namespace std;
class TollBooth
{
private:
    unsigned int noOfCars;
    unsigned int payingCars;
    unsigned int nonPayingCars;
    double moneyCollect;

public:
    TollBooth(void) : noOfCars(0),payingCars(0),nonPayingCars(0) ,moneyCollect(0) {}

    void payingCar()
    {
        ++noOfCars;
        ++payingCars;
        moneyCollect += 0.50;
    }

    void nopayCar()
    {
        ++noOfCars;
        ++nonPayingCars;
    }

    void printOnConsole()
    {
        cout << "Total Cars: " << noOfCars << endl;
        cout << "Paying Cars: " << payingCars << endl;
        cout << "Non Paying Cars: " << nonPayingCars << endl;
        cout << "Total Amount Collected: " << moneyCollect << endl;
    }
};

int main()
{
    TollBooth t1;
    // t1.payingCar();
    // t1.printOnConsole();
    t1.payingCar();
    t1.nopayCar();
    t1.printOnConsole();
    return 0;
}

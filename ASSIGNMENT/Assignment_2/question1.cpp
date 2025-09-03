#include <iostream>
using namespace std;
class Volume
{
private:
    int length;
    int width;
    int height;

public:
    Volume() : length(0), width(0), height(0) {}

    Volume(int value) : length(value), width(value), height(value) {}

    Volume(int length, int width, int height) : length(length), width(width), height(height) {}

    void calculateVolume()
    {
        cout << "Volume = " << length * width * height << endl;
    }
};

int main()
{
    int choice;
    do
    {
        cout << "1. Calculate Volume with default values\n";
        cout << "2. Calculate Volume with same Length, Width, Height\n";
        cout << "3. Calculate Volume with different Length, Width, Height\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            Volume v1;
            v1.calculateVolume();
            break;
        }
        case 2:
        {
            int val;
            cout << "Enter single value for L=W=H: ";
            cin >> val;
            Volume v2(val);
            v2.calculateVolume();
            break;
        }
        case 3:
        {
            int l, w, h;
            cout << "Enter Length: ";
            cin >> l;
            cout << "Enter Width: ";
            cin >> w;
            cout << "Enter Height: ";
            cin >> h;
            Volume v3(l, w, h);
            v3.calculateVolume();
            break;
        }
        case 4:
            cout << "Exit\n";
            break;

        default:
            cout << "Invalid choice\n";
        }
    } while (choice != 4);

    return 0;
}
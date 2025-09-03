#include <iostream>
using namespace std;

class Product
{
protected:
    int id;
    string title;
    double price;

public:
    Product() : id(0), title(""), price(0.0) {}
    Product(int id, string title, double price) : id(id), title(title), price(price) {}

    virtual void accept()
    {
        cout << "Enter ID: ";
        cin >> id;
        cout << "Enter Title: ";
        cin >> title;
        cout << "Enter Price: ";
        cin >> price;
    }

    virtual void display()
    {
        cout << "ID: " << id << ", Title: " << title << ", Price: " << price << endl;
    }

    virtual double calculateDiscount() = 0;

    virtual double getPrice() { return price; }
};

class Book : public Product
{
private:
    string author;

public:
    Book() : Product(), author("") {}
    Book(int id, string title, double price, string author) : Product(id, title, price), author(author) {}

    void accept()
    {
        Product::accept();
        cout << "Enter Author: ";
        cin >> author;
    }

    void display()
    {
        Product::display();
        cout << "Author: " << author << endl;
    }

    double calculateDiscount()
    {
        return price * 0.10;
    }
};

class Tape : public Product
{
private:
    string artist;

public:
    Tape() : Product(), artist("") {}
    Tape(int id, string title, double price, string artist) : Product(id, title, price), artist(artist) {}
    void accept()
    {
        Product::accept();
        cout << "Enter Artist: ";
        cin >> artist;
    }
    void display()
    {
        Product::display();
        cout << "Artist: " << artist << endl;
    }
    double calculateDiscount()
    {
        return price * 0.05;
    }
};
int menuList()
{
    int choice;
    cout << "\n1. Add Book" << endl;
    cout << "2. Add Tape" << endl;
    cout << "3. Display All Products and Calculate Total Bill" << endl;
    cout << "4. Exit" << endl;
    cout << "Enter your choice: ";
    cin >> choice;
    return choice;
}

int main()
{
    Product *arr[3];
    int choice;
    int productCount = 0;
    bool exit = false;

    for (int i = 0; i < 3; i++) {
        arr[i] = nullptr;
    }

    while (!exit)
    {
        choice = ::menuList();

        switch (choice)
        {
        case 1:
        {
            if (productCount < 3) {
                Book *book = new Book();
                book->accept();
                arr[productCount] = book;
                productCount++;
                cout << "Book added successfully!" << endl;
            } else {
                cout << "Array is full." << endl;
            }
            break;
        }
        case 2:
        {
            if (productCount < 3) {
                Tape *tape = new Tape();
                tape->accept();
                arr[productCount] = tape;
                productCount++;
                cout << "Tape added successfully!" << endl;
            } else {
                cout << "Array is full" << endl;
            }
            break;
        }
        case 3:
        {
            if (productCount == 0)
            {
                cout << "No products found" << endl;
                break;
            }

            double totalBill = 0.0;
            for (int i = 0; i < productCount; i++)
            {
                arr[i]->display();
                double discount = arr[i]->calculateDiscount();
                double finalPrice = arr[i]->getPrice() - discount;
                cout << "Discount: " << discount << ", Final Price: " << finalPrice << endl;
                totalBill += finalPrice;
            }
            cout << "\nTotal Bill: " << totalBill << endl;
            break;
        }
        case 4:
        {
            for (int i = 0; i < productCount; i++)
            {
                delete arr[i];
                arr[i] = nullptr;
            }
            exit = true;
            cout << "Exit" << endl;
            break;
        }
        default:
            cout << "Invalid choice." << endl;
            break;
        }
    }
    return 0;
}

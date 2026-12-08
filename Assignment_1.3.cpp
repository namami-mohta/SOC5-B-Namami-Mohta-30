#include <iostream>
using namespace std;
class Product
{
private:
    float price;
    int sales[12];
    float total_bill;

    public:
    void accept()
    {
        cout << "Enter Product Price: ";
        cin >> price;

        cout << "Enter Product Sales for 12 months:" << endl;

        for (int i = 0; i < 12; i++)
        {
            cout << "Month " << i + 1 << ": ";
            cin >> sales[i];
        }
    }

    void display()
    {
        int total_sales = 0;

        for (int i = 0; i < 12; i++)
        {
            total_sales = total_sales + sales[i];
        }

        total_bill = price * total_sales;

        cout << "\n--- Product Details ---" << endl;
        cout << "Product Price: " << price << endl;
        cout << "Total Sales for 12 Months: " << total_sales << endl;
        cout << "Total Bill: " << total_bill << endl;
    }
};

int main()
{
    Product p;
    p.accept();
    p.display();
    return 0;
}
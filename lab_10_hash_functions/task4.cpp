
#include <iostream>
#include <string>
using namespace std;

class OrderHashTable
{
private:
    int id[10];
    string customer[10];
    string product[10];
    bool occupied[10];

public:
    OrderHashTable()
    {
        for (int i = 0; i < 10; i++)
        {
            occupied[i] = false;
        }
    }

    int hashFunction(int orderID)
    {
        return orderID % 10;
    }

    void insert(int orderID, string customerName, string productName)
    {
        int index = hashFunction(orderID);

        while (occupied[index] == true)
        {
            index = (index + 1) % 10;
        }

        id[index] = orderID;
        customer[index] = customerName;
        product[index] = productName;
        occupied[index] = true;
    }

    void display()
    {
        cout << "\nORDER HASH TABLE\n";

        for (int i = 0; i < 10; i++)
        {
            cout << "Index " << i << ": ";

            if (occupied[i] == true)
            {
                cout << id[i] << "  "
                     << customer[i] << "  "
                     << product[i];
            }
            else
            {
                cout << "Empty";
            }

            cout << endl;
        }
    }
};

int main()
{
    OrderHashTable table;

    table.insert(501, "Ali", "Laptop");
    table.insert(511, "Ahmed", "Mobile");
    table.insert(521, "Sara", "Headphones");
    table.insert(506, "Bilal", "Keyboard");
    table.insert(516, "Ayesha", "Mouse");
    table.insert(526, "Hassan", "Monitor");
    table.insert(508, "Fatima", "Printer");
    table.insert(518, "Usman", "Tablet");

    table.display();

    return 0;
}


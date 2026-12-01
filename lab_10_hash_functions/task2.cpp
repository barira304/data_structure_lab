
#include <iostream>
#include <string>
using namespace std;

class BookHashTable
{
private:
    int id[10];
    string title[10];
    string author[10];
    bool occupied[10];

public:
    BookHashTable()
    {
        for (int i = 0; i < 10; i++)
        {
            occupied[i] = false;
        }
    }

    int hashFunction(int bookID)
    {
        return bookID % 10;
    }

    void insert(int bookID, string bookTitle, string bookAuthor)
    {
        int index = hashFunction(bookID);

        while (occupied[index] == true)
        {
            index = (index + 1) % 10;
        }

        id[index] = bookID;
        title[index] = bookTitle;
        author[index] = bookAuthor;
        occupied[index] = true;
    }

    void display()
    {
        cout << "\nBOOK HASH TABLE\n";

        for (int i = 0; i < 10; i++)
        {
            cout << "Index " << i << ": ";

            if (occupied[i] == true)
            {
                cout << id[i] << "  "
                     << title[i] << "  "
                     << author[i];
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
    BookHashTable table;

    table.insert(301, "Data Structures", "Mark Allen");
    table.insert(311, "C++ Programming", "Bjarne");
    table.insert(321, "Database Systems", "Elmasri");
    table.insert(305, "Computer Networks", "Tanenbaum");
    table.insert(315, "Operating Systems", "Galvin");
    table.insert(308, "Artificial Intelligence", "Russell");

    table.display();

    return 0;
}


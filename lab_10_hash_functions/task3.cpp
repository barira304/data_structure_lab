
#include <iostream>
#include <string>
using namespace std;

class CourseHashTable
{
private:
    int id[10];
    string student[10];
    string course[10];
    bool occupied[10];

public:
    CourseHashTable()
    {
        for (int i = 0; i < 10; i++)
        {
            occupied[i] = false;
        }
    }

    int hashFunction(int registrationID)
    {
        return registrationID % 10;
    }

    void insert(int registrationID, string studentName, string courseCode)
    {
        int index = hashFunction(registrationID);

        while (occupied[index] == true)
        {
            index = (index + 1) % 10;
        }

        id[index] = registrationID;
        student[index] = studentName;
        course[index] = courseCode;
        occupied[index] = true;
    }

    void display()
    {
        cout << "\nCOURSE REGISTRATION HASH TABLE\n";

        for (int i = 0; i < 10; i++)
        {
            cout << "Index " << i << ": ";

            if (occupied[i] == true)
            {
                cout << id[i] << "  "
                     << student[i] << "  "
                     << course[i];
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
    CourseHashTable table;

    table.insert(401, "Usman", "CS101");
    table.insert(411, "Fatima", "AI201");
    table.insert(421, "Hamza", "SE301");
    table.insert(406, "Zain", "CS102");
    table.insert(416, "Maryam", "AI202");
    table.insert(426, "Hassan", "SE302");
    table.insert(408, "Ayesha", "CS103");

    table.display();

    return 0;
}


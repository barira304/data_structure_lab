
#include <iostream>
#include <string>
using namespace std;

class PatientHashTable
{
private:
    int id[10];
    string name[10];
    string disease[10];
    bool occupied[10];

public:
    PatientHashTable()
    {
        for (int i = 0; i < 10; i++)
        {
            occupied[i] = false;
        }
    }

    int hashFunction(int patientID)
    {
        return patientID % 10;
    }

    void insert(int patientID, string patientName, string patientDisease)
    {
        int index = hashFunction(patientID);

        while (occupied[index] == true)
        {
            index = (index + 1) % 10;
        }

        id[index] = patientID;
        name[index] = patientName;
        disease[index] = patientDisease;
        occupied[index] = true;
    }

    void display()
    {
        cout << "\nPATIENT HASH TABLE\n";

        for (int i = 0; i < 10; i++)
        {
            cout << "Index " << i << ": ";

            if (occupied[i] == true)
            {
                cout << id[i] << "  "
                     << name[i] << "  "
                     << disease[i];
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
    PatientHashTable table;

    table.insert(201, "Ahmed", "Fever");
    table.insert(211, "Sara", "Flu");
    table.insert(221, "Ali", "Diabetes");
    table.insert(205, "Hassan", "Allergy");
    table.insert(215, "Ayesha", "Asthma");
    table.insert(208, "Bilal", "Fever");

    table.display();

    return 0;
}


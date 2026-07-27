#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;
int main()
{
    ifstream file("students.txt");  // Opening  the file for reading
    // Check the file exists or not using if condition 
    if (!file)
    {
        cout << "File not found!" << endl;
        return 1;
    }
    // Variables to store file data
    int roll, count = 0;
    string name;
    float marks;
    // Display how the valies lies in table form
    cout << left << setw(10) << "Roll"
         << setw(15) << "Name"
         << setw(10) << "Marks" << endl;
    cout << "----------------------------------" << endl;
    // Read records until end of file
    while (file >> roll >> name >> marks)
    {
        // Display each record of file
        cout << left << setw(10) << roll
             << setw(15) << name
             << setw(10) << marks << endl;
        // Increase record counter
        count++;
    }
    // Close the file
    file.close();
    // Display total number of records
    cout << "\nTotal Records = " << count << endl;
    return 0;
}
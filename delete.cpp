#include <iostream>
#include <fstream>
#include <cstdio>
using namespace std;
int main()
{
    // Open original file for reading
    ifstream file("students.txt");
    // Create temporary file for writing
    ofstream temp("temp.txt");    // Check whether files opened successfully
    if (!file || !temp)
    {
        cout << "Error opening files." << endl;
        return 1;
    }
    int searchRoll;
    // Input Roll No to delete
    cout << "Enter Roll No to Delete: ";
    cin >> searchRoll;
    // Variables to read records
    int roll;
    string name;
    float marks;
    bool found = false;
  // Read every record from original file
    while (file >> roll >> name >> marks)
    {
        // Skip the matching record
        if (roll == searchRoll)
        {
            found = true;
            continue;
        }
        // Copy remaining records to temporary file
        temp << roll << " " << name << " " << marks << endl;
    }
    // Close both files
    file.close();
    temp.close();
    // Delete original file
    remove("students.txt");
    // Rename temporary file to students.txt
    rename("temp.txt", "students.txt");
    // Display result
    if (found)
        cout << "Record Deleted Successfully." << endl;
    else
      cout << "Roll No Not Found." << endl;
    return 0;
}
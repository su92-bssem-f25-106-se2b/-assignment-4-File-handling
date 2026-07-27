#include <iostream>
#include <fstream>
#include <cstdio>
using namespace std;
int main()
{
    // Open existing file for reading
    fstream file("students.txt", ios::in);
    // Check  file exists or not usng if conditions 
    if (!file)
    {
        cout << "File not found!" << endl;
        return 1;
    }
   // Create a temporary file
    ofstream temp("temp.txt");
     int searchRoll;
    float newMarks;
   // Input Roll No  which want to update
    cout << "Enter Roll No to Update: ";
    cin>> searchRoll;
  // Input new marks
    cout  << "Enter New Marks: ";
     cin >>newMarks;
    //  create Variables for  readind records
    int roll;
    string name;
    float marks;
    bool found = false;
    // Read every record from file
    while (file >> roll >> name >> marks)
    {
        // Check if Roll No matches
        if (roll == searchRoll)
        {
            // Update marks
            marks = newMarks;
            found = true;
        }
        // Write record to temporary file
        temp << roll << " " << name << " " << marks << endl;
    }

    // Close both files
    file.close();
     temp.close();
    // Delete original file
      remove("students.txt");
    // Rename temporary file as original file
    rename("temp.txt", "students.txt");
    // Display result
    if (found)
        cout << "Record Updated Successfully." << endl;
    else
        cout << "Roll No Not Found." << endl;
    return 0;
}
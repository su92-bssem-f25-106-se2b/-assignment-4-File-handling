#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    ofstream file("students.txt");                      // Creating and opening  a  file for writing
    if (!file)                                         // Check if the file is created successfully
	 {
	   cout << "Error creating file!" << endl;
        return 1;
    }
//creating variables thats store student info
    int roll;
    string name;
    double marks;
//creating Loop for entering data of 5 students
    for (int i = 1; i <= 5; i++)
    {
        cout<< "\nEnter Record " << i << endl;
        cout<<"Roll No: ";
        cin >> roll;
        cout << "Name: ";
       cin >>name;
          cout << "Marks: ";
        cin >> marks;
        file << roll << " " << name << " " << marks << endl;           // Write students record into the  file
    }
    file.close();                                                     // Close the file after writing           
    cout << "\nRecords saved successfully." << endl;                 // Displayed success message on screen of user 
    return 0;
}
#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

class Employee {
private:
    string name;
    int idNumber;
    string department;
    string position;
public:
    //Full Constructor
    Employee(string n, int id, string dept, string pos) {
        name = n;
        idNumber = id;
        department = dept;
        position = pos;
    }
    //Partial Constructor (Name and ID only)
    Employee(string n, int id) {
        name = n;
        idNumber = id;
        department = "";
        position = "";
    }
    //Default Constructor
    Employee() {
        name = "";
        idNumber = 0;
        department = "";
        position = "";
    }
    // --- Mutators (Setters) ---
    void setName(string n) { name = n; }
    void setIdNumber(int id) { idNumber = id; }
    void setDepartment(string dept) { department = dept; }
    void setPosition(string pos) { position = pos; }
    // --- Accessors (Getters) ---
    string getName() const { return name; }
    int getIdNumber() const { return idNumber; }
    string getDepartment() const { return department; }
    string getPosition() const { return position; }
};

int main() {
   
    Employee emp1("Susan Meyers", 47899, "Accounting", "Vice President");
    Employee emp2("Mark Jones", 39119, "IT", "Programmer");
    Employee emp3("Joy Rogers", 81774, "Manufacturing", "Engineer");

    cout << left << setw(20) << "Name" << setw(15) << "ID Number" 
    << setw(20) << "Department" << setw(20) << "Position" << endl;
cout << "---------------------------------------------------------------------" << endl;

    // Displaying Employee 1
    cout << left << setw(20) << emp1.getName() << setw(15) << emp1.getIdNumber() 
         << setw(20) << emp1.getDepartment() << setw(20) << emp1.getPosition() << endl;

    // Displaying Employee 2
    cout << left << setw(20) << emp2.getName() << setw(15) << emp2.getIdNumber() 
         << setw(20) << emp2.getDepartment() << setw(20) << emp2.getPosition() << endl;

    // Displaying Employee 3
    cout << left << setw(20) << emp3.getName() << setw(15) << emp3.getIdNumber() 
         << setw(20) << emp3.getDepartment() << setw(20) << emp3.getPosition() << endl;

    return 0;
}

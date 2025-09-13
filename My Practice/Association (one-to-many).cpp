#include <iostream>
#include <string>

using namespace std;

// Option 1: Move Department class definition before Employee
class Department {
private:
  string name;
  Employee* employee1;
  Employee* employee2;
public:
  Department(const string& name) : name(name), employee1(nullptr), employee2(nullptr) {}

  void addEmployee(Employee* emp) {
    cout << "Employee added to department: " << name << endl;
    cout << "Employee name: " << emp->getName() << endl;
  }

  string getName() const {
    return name;
  }

  void listEmployees() const {
    cout << "Employees in " << name << " department:" << endl;
    if (employee1)
      cout << "- " << employee1->getName() << endl;
    if (employee2)
      cout << "- " << employee2->getName() << endl;
  }
};

class Employee {
private:
  string name;
  Department* department;
public:
  Employee(const string& name) : name(name), department(nullptr) {}

  void setDepartment(Department* dept) {
    department = dept;
  }

  string getName() const {
    return name;
  }

  string getDepartmentName() const {
    if (department != nullptr) {
      return department->getName();
    } else {
      return "No Department";
    }
  }
};

int main() {
  Employee emp1("John");
  Employee emp2("Alice");

  Department dept("IT");
  dept.addEmployee(&emp1);
  dept.addEmployee(&emp2);

  cout << emp1.getName() << " works in " << emp1.getDepartmentName() << endl;
  cout << emp2.getName() << " works in " << emp2.getDepartmentName() << endl;

  dept.listEmployees();

  return 0;
}


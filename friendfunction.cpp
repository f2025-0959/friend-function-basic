#include <iostream>
using namespace std;

class organization {
private:
  string mobile;
  double salary;
  double bonus;
  int experience;

public:
  string name;
  string address;
  string dep;
  string school;
  int age;

  // Friend function declaration
  friend void data(organization &obj);
};

// Friend function definition
void data(organization &obj) {
  cout << "Enter name: ";
  cin >> obj.name;

  cout << "Enter age: ";
  cin >> obj.age;

  cout << "Enter address: ";
  cin >> obj.address;

  cout << "Enter department: ";
  cin >> obj.dep;

  cout << "Enter school: ";
  cin >> obj.school;

  cout << "Enter mobile number: ";
  cin >> obj.mobile;

  cout << "Enter salary: ";
  cin >> obj.salary;

  cout << "Enter experience (years): ";
  cin >> obj.experience;

  if (obj.experience > 0) {
    obj.bonus = obj.experience * 10;
    obj.salary += obj.bonus;
  }

  cout << "Final Salary is: " << obj.salary << endl;
}

int main() {
  organization emp;
  data(emp);
  return 0;
}

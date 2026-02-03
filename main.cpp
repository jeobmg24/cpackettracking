#include <iostream>
using namespace std;
#include <string>

int main() {
  int x, y, z;
  int aNum;
  x = y = z = 5;
  // auto keyword lets the compiler automatically deduce the variable type
  auto myFloat = 5.99f; // float
  const int myConst = 10; // must be assigned with a value, const int myConst does not work
  cout << "Hello World!" << "\n\n";
  cout << 3;
  int myNum = 15;
  // int, double, float, char, string, bool
  cout << "I am" << myNum << " years old.";
  cout << "Input a number: ";
  // cin function to get user input
  cin >> aNum;
  cout << "You entered: " << aNum;
  // increment (++x) and decrement (--x) operators
  // allows compound assignments like x += 5, x -= 5, x *= 5, x /= 5
  string firstName = "John ";
  string lastName = "Doe";
  string fullName = firstName.append(lastName);
  cout << fullName.length();
  return 0;
}
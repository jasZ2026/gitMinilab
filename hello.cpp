#include <iostream>
#include "myclass.h"

using namespace std;

int main () {
  # print hello world
  cout << "Hello World" << endl;
  # create MyClass object a with 5
  MyClass a(5);
  # print MyClass object a
  cout << a.getX() << endl;
    
}

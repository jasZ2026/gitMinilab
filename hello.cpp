#include <iostream>
#include "myclass.h"

using namespace std;

int main () {
  # print hello world
  cout << "Hello World" << endl;
  # MyClass object a with 5
  MyClass a(5);
  # print object a
  cout << a.getX() << endl;
    
}

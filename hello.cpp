#include <iostream>
#include "myclass.h"

using namespace std;

int main () {
  # print hello world
  cout << "Hello World" << endl;
  # myclass a
  MyClass a(5);
  # print a
  cout << a.getX() << endl;
    
}

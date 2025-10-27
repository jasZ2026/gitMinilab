#include <iostream>
#include "myclass.h"

using namespace std;

int main () {
  # print hello world
  cout << "Hello World" << endl;

  MyClass a(5);
    
  cout << a.getX() << endl;
    
}

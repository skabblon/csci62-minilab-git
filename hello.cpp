#include <iostream>
#include "myclass.h"

using namespace std;

int main () {
  cout << "Goodbye World" << endl;
  cout<< "Another change, different change"<<endl;

  MyClass a(5);
  cout << a.getX() << endl;
}

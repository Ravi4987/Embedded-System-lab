/**
 * Welcome to C++ programming in VS code
 * 
 * Ctrl + Shift + B -> Compile/build C++ program
 * 
 * F5 -> Compile and start debugging
 * 
 * Ctrl + F5 -> Compile and run without debugging
 * 
 */
#include <iostream>
#include <cstring>  


using namespace std;


class demo
{
  int data;
  friend void operator-(demo &);

  public:
  demo(int d)
  {
     data = d;
  }

  void show()
  {
    cout << "Value =" << data << endl;
  }
};

void operator-(demo &d)
{

   d.data= -d.data;
}


int main()
{
  demo ob(10);

  ob.show();
  -ob;
  ob.show();
   
   

  return 0;
}




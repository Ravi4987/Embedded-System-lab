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


class Distance
{
   int length;
   public:
   Distance()
   {
    length = 0;
   }

   Distance(int l)
   {
    length = l;
   }

   void show();
};

void Distance::show()
{
  cout << "Length : " << length << endl;
}

int main()
{
  Distance D;

  int length = 10;

  D = length;

  D.show();

  return 0;
}




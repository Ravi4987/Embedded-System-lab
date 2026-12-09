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



class B
{
   int a;
   
  public:
   int b;
    
   void set_ab();
   int get_a();
   void show_a();
};

class D : public B   // pubic derivation
{
   int c;
   
  public:
   void mul();
   void display();
};

class E: private B // private derivation
{
   int c;
   
  public:
    void mul();
    void display();
    void e_set_ab() { B::set_ab(); } // public wrapper for set_ab
    void e_show_a() { B::show_a(); } // public wrapper for show_a
};


void B::set_ab(void)
{
  a = 5;
  b = 10;
}

int B::get_a(void)
{
  return a;
}

void B::show_a(void)
{
  cout << "a = " << a << endl;
}

void D::mul(void)
{
  c = b * get_a();
}

void D::display(void)
{
  cout << "a = " << get_a() << endl;
  cout << "b = " << b << endl;
  cout << "c = " << c << endl;
}

void E::mul(void)
{
  c = b * get_a();
}

void E::display(void)
{
  cout << "a = " << get_a() << endl;
  cout << "b = " << b << endl;
  cout << "c = " << c << endl;
}

int main()
{
   D d;
   int a_value;
   d.set_ab();
   a_value = d.get_a();
   cout << "a_value = " << a_value << endl;
   d.mul();
   d.display();

   E e;
   //e.set_ab(); not accessible because of private inheritance
   //e.get_a(); // not accessible because of private inheritance
   e.e_set_ab(); // accessible through public wrapper or member function of E
   e.e_show_a(); // accessible through public wrapper or member function of E
   e.mul();
   e.display();


  return 0;
}




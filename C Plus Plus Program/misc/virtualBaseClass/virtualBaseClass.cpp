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

/*
 * Diamond inheritance (each arrow points to a base class)
 *
 *              student  [one shared roll_number]
 *               ^   ^
 *      virtual /     \ virtual
 *           test     sports
 *              ^     ^
 *               \   /
 *               result
 *
 * Both virtual paths lead to the same student inside a result object.
 */
class student
{
  protected:
    int roll_number;
  public:
    void get_number(int a)
    {
      roll_number = a;
    } 
    void put_number()
    {
      cout << "Roll number: " << roll_number << endl;
    }
};

class test : public virtual student
{
  protected:
    float part1, part2;
  public:
    void get_marks(float x, float y)
    {
      part1 = x;
      part2 = y;
    }
    void put_marks()
    {
      cout << "Marks obtained: " << endl;
      cout << "Part 1: " << part1 << endl;
      cout << "Part 2: " << part2 << endl;
    }
};

//class sports : public student
class sports : public virtual student
{
  protected:
    float score;
  public:
    void get_score(float s)
    {
      score = s;
    }
    void put_score()
    {
      cout << "Sports score: " << score << endl;
    }
};

class result : public test, public sports
{
  float total;
  public:
    void display()
    {
      total = part1 + part2 + score;
      put_number();  // From the shared student base
      put_marks();   // From test
      put_score();   // From sports
      cout << "Total score: " << total << endl;
    }
};

   

int main()
{
  result student1;

  student1.get_number(123);
  student1.get_marks(85.5, 90.0);
  student1.get_score(15.0);
  student1.display();

  return 0;
}




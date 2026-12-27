#include <iostream>
using namespace std;
#include <bits/stdc++.h>
int main() 
{

    //unique ptr
    unique_ptr<int> ptr = make_unique<int>(100);
    unique_ptr <int> ptr2 = move(ptr);
    cout << *ptr2 << endl;

   //shared ptr
   shared_ptr<int> p1 = make_shared<int>(200);
   shared_ptr<int> p2 =p1;

   cout << *p1 <<endl;
//    p2.reset();
   cout << *p2 <<endl;

   cout <<p1.use_count()<<endl;
  //weak pointer

  weak_ptr<int> p4= p1;

if (auto temp = p4.lock()) {
    cout << *temp;
    // me changes bhi krskta hun
}
  
}

#include <iostream>
using namespace std;
#include <bits/stdc++.h>
int main() 
{

 unique_ptr <int> p1 = make_unique<int>(100);
 unique_ptr <int> p2 =move(p1);

 if(p1==nullptr) cout <<"p1 is null" <<endl;
 
 cout << *p2 << endl;

 shared_ptr <int> ptr2 = make_shared<int> (500);
 shared_ptr <int> ptr3 = ptr2;
 shared_ptr <int> ptr4 = ptr3;
 cout << ptr2.use_count();
 *ptr3 = 1000;
  cout << endl << *ptr2 << endl; 


  //weak pointer 
  weak_ptr <int> ptr5 = ptr2;
  cout << ptr2.use_count();
  if(auto temp = ptr5.lock()){
    cout <<*temp << endl;
  }

  ptr2.reset();
  ptr3.reset();
  ptr4.reset();

if(auto temp = ptr5.lock()){
    cout <<*temp;
  }
  else{
    cout << "Invalid";
  }
 

  
}

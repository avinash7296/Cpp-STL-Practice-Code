/*############################################################
############################################################*/ 
#include <iostream>
#include<forward_list>
using namespace std;
 
int main()
{
 forward_list<int>l;
 l.push_front(1); l.push_front(5); l.push_front(-6); l.push_front(10); l.push_front(-20); l.push_front(15); l.push_front(0);
 
  forward_list<int>::iterator it = l.begin();
  cout <<"first elements = "<<*it<<endl;
  
  //l.sort();
  
  while(it!=l.end())
  {
  cout<<"elements = "<<*it<<endl;  it++; 
  }
  
  cout<<l.empty()<<endl;
 
 
  
}




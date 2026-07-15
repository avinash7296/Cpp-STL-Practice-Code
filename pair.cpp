/*############################################################
############################################################*/ 
#include <iostream>
#include<utility>
using namespace std;
 
int main()
{
   pair<int, string>marks;  marks.first = 40; marks.second = "Avinash";
   cout<<"first elements = "<<marks.first<<endl;
   cout<<"second elements = " <<marks.second<<endl; marks= make_pair(50, "kumar"); marks = {60, "numbaer"};
   
   cout<<"first elements = "<<marks.first<<endl;
   cout<<"second elements = " <<marks.second<<endl; 
   
   pair<int, string>num{100, "total"};
   cout<<"first elements = "<<num.first<<endl;
   cout<<"second elements = " <<num.second<<endl; 
   
   pair<int, string> *newnod = new pair<int, string>[10];
   
   for(int i=0; i<10; i++)
   {
   	newnod[i].first = i*12;  newnod[i].second = "roll no = " + to_string(i-1) ;
   
   }
   
   for(int i=0; i<10; i++)
   {
   	cout<<"marks = "<<newnod[i].first<<" #roll no "<<newnod[i].second<<endl;
   }

}






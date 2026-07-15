/*############################################################
############################################################*/ 
#include <iostream>
#include<tuple>
using namespace std;
 
int main()
{
    tuple<int, int, float, string>node;
    node= make_tuple(1,2,3,"avinash");
    
    cout<<"tuple elements = "<<get<1>(node) <<endl;  get<1>(node)=12;
    cout<<"tuple elements = "<<get<1>(node) <<endl;
    cout <<"tuple size  = "<<tuple_size<decltype(node)>::value<<endl;  // this is used to find the tuple size 
    
    
}






//g++ -std=c++11 array.cpp -o program
#include<iostream>
#include<array>
#include<list>
#include<vector>
//#include<pair>
#include<tuple>
#include<string>
using namespace std;


int main()
{
 
//stl array

array <int,5>obj{1,2,3,4,5};
array <int,5>obj1;

//cout<<obj.size()<<endl;
 
cout<<obj.at(4)<<endl;
cout<<obj[4]<<endl;
cout<<obj.front()<<endl;
cout<<obj.back()<<endl; 
obj.fill(1);
obj.swap(obj1);




// stl list

list<int>l1{1,2,3};
l1.push_back(4);
l1.push_front(0);
l1.pop_back();
l1.pop_front();
l1.reverse();
l1.remove(2);
l1.sort();
l1.size();
//l1.clear();

// use iterator to print list element

list<int >::iterator p = l1.begin();

while(p!=l1.end())
	{
	cout<<*p<<"	"<<l1.size()<<endl;
	p++;
	
	}


// stl vector

vector<int>v1;
vector<int>v2(2);
vector<int>v3(4,2);

cout<<v3[0]<<endl;
cout<<v3.at(0)<<endl;

v3.push_back(3);
v3.pop_back();
v3.capacity();
v3.size();
v3.clear();
v3.front();
v3.back();

//stl pair

pair<int,string>p1;
pair<int,string>p2{1,"mohan"};
cout<<p2.first<<"	"<<p2.second<<endl;

p1=make_pair(0,"Avinash");
cout<<p1.first<<"	"<<p1.second<<endl;


//stl tuple    ...it like structure it can be used in list

tuple<int,int,string>t1{1,1, "ram"};
cout<<std::get<0>(t1)<<"	"<<std::get<1>(t1)<<"	"<<std::get<2>(t1)<<endl;

tuple<int,int,int,string>t2;
t2=make_tuple(0,1,2,"kumar");
cout<<std::get<0>(t2)<<"	"<<std::get<1>(t2)<<"	"<<std::get<2>(t2)<<"	"<<std::get<3>(t2)<<endl;


// stl string

// some usefull function for string

string s,s1;
s.assign("hello student");
cout<<s<<endl;
s.append("	how are you");
cout<<s<<endl;
cout<<s.size()<<endl;
s.insert(2,"123");
cout<<s.size()<<endl;
s.replace(5,4,"A");     // string with index 5 upt to 2 place inserted by A
//s.erase();
s.find("are");
s.rfind("student");
int x =s.compare(s1);
//s.c_str();
cout<<s.size()<<endl;

cout<<s<<endl;

}


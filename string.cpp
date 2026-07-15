//g++ -std=c++11 array.cpp -o program
#include<iostream>
#include<string>
 
using namespace std;
 	
 	
int main()
{



    string s;
    //s.append("a");    
    //getline(cin, s);   // this is used to take string using keybord
    s="avinash";
    s.push_back('A');  s.pop_back(); s.push_back('C'); 
    //s.resize(4);
    s.shrink_to_fit();  s.append(" Kumar"); s.append(to_string(123)); s.append(string(1, 'a'));
    
    //s.shrink_to_fit();
    cout<<s<<endl; cout<<"capacity = "<<s.capacity()<<endl; cout<<"size =" <<s.size()<<endl;
    
    char a='1';    cout<<"char_to_int ="<<int(a)-48<<endl; 
    string t="2";  cout<<"string_to_int ="<< stoi(t)<<endl;
    string t1 ="2.02"; cout <<"string to float =" << stof(t1)<<endl;
    
    float f=2.02;	cout<<"float to string = "<<to_string(f)<<endl;
    
    int x=68; 	  char c = char(x);   cout <<" int to character = " <<  c <<endl;
    
    char c1 = '2'; cout<<"COnver char to int = "<<float(c1)-48 <<endl;
    
    string sp1, sp2; sp1="Avinash "; sp2= "Kumar";
    
    cout << "Original "<<sp1<<" "<<sp2<<endl; sp1.swap(sp2); cout <<"swap = "<<sp1<<" "<<sp2<<endl;
    
    cout<< sp1+sp2 <<endl;   // cancanate work in the string 
    
    char l='A'; cout<<"lower = "<<char(tolower(l))<<endl;
    char l1='a'; cout<<"upper = "<<char(toupper(l1))<<endl;
    
    
    
    
    
    
}
 	
 	
 	
 	
  
  

 

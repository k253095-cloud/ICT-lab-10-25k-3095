#include<iostream>
 using namespace std;
 class student {
 	public :
 	        string name;
 	        int rollNo;
 	        void show() {
 	        	cout<<"Name :"<<name<<endl;
 	        	cout<<"Roll number :"<<rollNo<<endl;
 	        	
			 }
 };
  int main(){
  	student s1, s2;
  	s1.name="Deedar";
  	s1.rollNo=3095;
  	
  	s2.name="Asad";
  	s2.rollNo=3026;
  	cout<<"==========Student 1 Details========="<<endl;
  	s1.show();
  	cout<<"\n==========Student 2 Details========="<<endl;
  	s2.show();
  	
  	return 0;
  }

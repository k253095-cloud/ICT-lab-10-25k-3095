#include<iostream>
using namespace std;
 class patient {
 	private :
 		int age;
 		string disease;
 	public :
	     void setAge(int a) {
	     	age=a;
		 }
		 int getAge() {
		 	return age;
		 }	
		 void setDisease(string d) {
		 	disease=d;
		 }
		 string getDisease() {
		 	return disease;
		 }
		 void show() {
		 	cout<<"Age:"<<getAge()<<endl;
		 	cout<<"Disease:"<<getDisease()<<endl;
		 }
 };
 int main() {
 	patient p1;
 	p1.setAge(27);
 	p1.setDisease("Fever");
 	p1.show();
 	return 0;
 }

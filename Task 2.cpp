#include<iostream>
using namespace std;
class bookstore {
	private :
		string title;
		int price;
	public :
		    void setTitle(string t) {
		    	title=t;
			}
			
	       void setprice(int p) {
	       	 price=p;
		   }
		   
		  int  getprice() {
		 	 return price;
		 }
		   	void show() {
		   		cout<<"Book Title :"<<title<<endl;
		   		cout<<"Book price :"<<price<<endl;
			   }
};
 int main(){
 	bookstore b;
 	b.setTitle("calculas");
 	b.setprice(200);
 	cout<<"price via getter :"<<b.getprice()<<endl;
 	b.show();
 	
 	b.setprice(250);
 	b.show();
 	return 0;
 }

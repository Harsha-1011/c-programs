#include<iostream>
using namespace std;
class one{
	private: int a,b;
	public: one(){
		a=10;
		b=20;
	}
	friend void printing(one);
};
void printing(one obj){
	if(obj.a>obj.b)
	cout<<" a is greater than b"<<endl;
	else
	cout<<"b is greater than a"<<endl;
}
int main(){
	one object1;
	printing(object1);
}

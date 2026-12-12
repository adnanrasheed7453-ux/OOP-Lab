#include<iostream>
using namespace std;

class Distance {
	public:
		int distance;
		
			Distance operator -(Distance obj)
		
		{
		Distance temp;
		temp.distance=distance-obj.distance;
		return temp;
	}
};
	int main (){
		
			Distance a , b ,c;
		a.distance=120;
		b.distance=45;
		
		
		
		c=a-b;
		
	cout<<"Subtraction Result with operator overloading:"<<c.distance<<"KM"<<endl;
		
		
		
		
		return 0;
		
		}
	


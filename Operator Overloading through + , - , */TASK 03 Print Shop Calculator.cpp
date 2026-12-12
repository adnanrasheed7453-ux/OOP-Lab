#include<iostream>
using namespace std;


class Number{
	
	public:
		int value;
		
		Number operator+(Number obj)
        {
            Number temp;
            temp.value = value + obj.value;
            return temp;
        }
		
		Number operator*(Number obj)
        {
            Number temp;
            temp.value = value * obj.value;
            return temp;
        }


	Number operator / (Number obj)
	{
        	Number temp;
        	temp.value=value/obj.value;
	     	return temp;	
			
		}
	
};


int main(){
	
	Number a , b , c , d;
	
	a.value=12;
	b.value=8;
	
	c=a+b;
	
	cout<<"The Total Pages:"<<c.value<<endl;
	
	
	c.value=95;
	d.value=12;
	
	
	b=c/d;
	
	cout<<"Calculate the number of complete booklets:"<<b.value<<endl;
	 
	
	
	return 0;
	
	
	
	
	
}

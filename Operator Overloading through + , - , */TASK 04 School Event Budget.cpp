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
        
        
        Number operator-(Number obj)
        {
            Number temp;
            temp.value = value - obj.value;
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
	
	
	int main (){
		
	Number a , b , c , d;
	a.value=2000;
	b.value=500;
	
	c=a+b;
	
	cout<<"	The Total available budget:"<<c.value<<endl;
	
	c.value=3;
	d.value=200;
		
	b=c*d;
	
	cout<<"Calculate the cost of the supply packs:"<<b.value<<endl;	
	
		a.value=2500;
     	b.value=1200;
	
	c=a-b;
	
	cout<<"	Subtract the decoration cost and the supply cost from the available budget is:"<<c.value<<endl;
	
		
		
	c.value=1300;
	d.value=5;
		
	b=c/d;	
		
		cout<<"Divide the remaining budget by the number of groups 5:"<<b.value<<endl;
		
		return 0;
		
	}

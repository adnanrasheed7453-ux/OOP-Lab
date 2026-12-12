#include <iostream>
using namespace std;

class stock {
	
	public:
		int quantity;
		
		stock operator+(stock obj){
			
			stock temp;
			temp.quantity=quantity+obj.quantity;
			return temp;
			
		}
	};
		
		int main(){
			
		stock a , b , c;
		
		a.quantity=25;
		b.quantity=15;
		
		c=a+b;
		
		cout<<"Additional Result with operator overloading:"<<c.quantity <<endl;
		
		return 0;
			
			
			
			
		}
	


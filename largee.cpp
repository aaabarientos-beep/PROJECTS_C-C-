#include <iostream> 
using namespace std;
int main () {
	int num[10], large=0;
	
	cout<<"ENTER 10 INTEGERS"<<endl;
	for(int i=0;i<10;i++) {
		cout<<"Num "<<i+1<<": ";
		cin>>num[i];
		if(num[i]>large) {
			large=num[i];
		}
	}
	cout<<"largest number: "<<large;
	return 0;
}

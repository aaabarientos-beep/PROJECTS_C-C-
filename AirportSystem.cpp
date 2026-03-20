#include<iostream>
#include<stack>
#include<queue>

using namespace std;
int main () {
	string pn[5];
	int tc[5];
	
	queue<int>q;
	stack<string>ec;
	priority_queue<int>fcbc;
	
	cout<<"Enter 5 Passengers\n";
	for(int a=0;a<5;a++) {
		cout<<"Enter passenger "<<a+1<<" name: ";
		cin>>pn[a];
		cout<<"Enter ticket class: ";
		cin>>tc[a];
		
		q.push(a);
	}
	
	while(!q.empty()) {
		int i=q.front();
		q.pop();
		
		if(tc[i]==1) {
			ec.push(pn[i]);
		}
		
		else {
			int pq=tc[i]*10+(9-i);
			fcbc.push(pq);
		}
		
    }
    
    cout<<"\nBoarding Order of Passengers (Priority Queue)\n";
    int ctr=1;
    while(!fcbc.empty()) {
    	int prio=fcbc.top();
    	fcbc.pop();
    	int ind=9-(prio%10);
    	int tclass=prio/10;
    	cout<<"\nPassenger "<<ctr<<": "<<pn[ind]<<endl;
    	cout<<"Ticket Class: "<<tclass;
    	ctr++;
	}
	cout<<endl;
	cout<<"\nWaiting Passengers\n"; 
	while(!ec.empty()) {
		string wp=ec.top();
		ec.pop();
		cout<<wp<<endl;
	}
	
	return 0;
}
		
		

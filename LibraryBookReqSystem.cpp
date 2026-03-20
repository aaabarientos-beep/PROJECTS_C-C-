#include<iostream>
#include<stack>
#include<queue>

using namespace std;
int main() {
	string sn[5];
	int ulvl[5];
	
	queue<int>q;
	stack<string>name;
	priority_queue<int>highlvl;
	
	cout<<"Input 5 student requests"<<endl;
	
	for(int a=0;a<5;a++) {
		cout<<"Enter Student Name: ";
		cin>>sn[a];
		cout<<"Enter Book Urgency Level: ";
		cin>>ulvl[a];
		
		q.push(a);
	}
	
	while(!q.empty()) {
		int i=q.front();
		q.pop();
		
		if(ulvl[i]<4) {
			name.push(sn[i]);
		}
		
		else {
			int pq=ulvl[i]*10+(9-i);
			highlvl.push(pq);
		}
	}
	
	cout<<"\nBook Requests Processing Order\n";
	
	while(!highlvl.empty()) {
		int prio=highlvl.top();
		highlvl.pop();
		
		int ind=9-(prio%10);
		int priolvl=prio/10;
		
		cout<<"\nStudent Name: "<<sn[ind]<<endl;
		cout<<"Book Urgency Level: "<<priolvl<<endl;
	}
	cout<<endl;
	cout<<"Student Who Postponed Borrowing"<<endl;
	while(!name.empty()) {
		cout<<name.top()<<endl;
		name.pop();
	}
	return 0;
}

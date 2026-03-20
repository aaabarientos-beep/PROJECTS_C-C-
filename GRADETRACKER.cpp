#include <iostream>
using namespace std;

void ElementaryLvl () {
	int qr=0, s=0, c=1, ww=0, pt=0, qa=0;
	string sub[s];
	cout<<"Great! Now what quarter do you want to compute?"<<endl;
	cout<<"1- 1st Quarter\n2- 2nd Quarter\n3- 3rd Quarter\n4- 4th Quarter\nAnswer:	";
	cin>>qr;
	if(qr==1) {
		cout<<"You're currently in 1st Quarter!\nHow many subjects are you taking? (Gaano karami ang subject na iyong inaaral)? "<<endl;
		cin>>s;
		cout<<"Now, name your subject one by one.";
		for(int a=0;a<s;a++) {
			cout<<"\nSubject "<<c<<":";
			c++;
			cin>>sub[a];
		}
	}
		cout<<"Great!! Now, enter the percentage alloted for the components (Number only).\n";
		cout<<"Written Works: ";
		cin>>ww;
		cout<<"Performance Task: ";
		cin>>pt;
		cout<<"Quarterly Assesment: ";
		cin>>qa;
		int q=0, quizt[q], quizr[q], sumt=0;
		for (int a=0;a<1;a++) {
		    cout<<"Next, we will move on with "<<sub[a]<<endl;
		    cout<<"Enter how many quizzes you have.";
		    cin>>q;
		    for (int qt=0;qt<q;qt++) {
		    	cout<<"Enter Quiz "<<c<<" total score:";
		    	cin>>quizt[qt];
		    	c++;
		    	sumt+=quizt[qt];
		    	for(int rq=0;rq<qt;rq++) {
		    		cout<<"Enter Quiz"<<c<<" raw score:";
		    		cin>>quizr[rq];
				}
		    	
			}
		    
		    
		}
		cout<<sumt<<endl;
		
	
}
 



int main() {
	int md=0;
	cout<<"WELCOME TO GRADE TRACKER!"<<endl;
	cout<<"1- Elementary"<<endl;
	cout<<"2- High School"<<endl;
	cout<<"3- College"<<endl;
	cout<<"Choose your level according to your year: ";
	cin>>md;
	if(md==1) {
		ElementaryLvl();
	}
	
}

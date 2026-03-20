#include <iostream>
using namespace std;

double getAverage(int count) {
    double raw=0, total=0;
    for(int i=0;i<count;i++){
        double r,t;
        cout<<"Raw: "; cin>>r;
        cout<<"Total: "; cin>>t;
        raw += r;
        total += t;
    }
    if(total>0) return (raw/total)*100;
    return 0;
}

double getQA() {
    double r,t;
    cout<<"QA raw: "; cin>>r;
    cout<<"QA total: "; cin>>t;
    if(t>0) return (r/t)*100;
    return 0;
}

void basicLevel(string levelName) {
    int quarter, n;

    cout<<"\n--- "<<levelName<<" ---\n";
    cout<<"Quarter (1-4): "; cin>>quarter;
    cout<<"Number of subjects: "; cin>>n;

    string name[10];
    double ww[10], pt[10], qa[10], final[10];

    for(int i=0;i<n;i++){
        cout<<"Subject "<<i+1<<": ";
        cin>>name[i];
    }

    for(int i=0;i<n;i++){
        int count;
        double wwP, ptP, qaP;

        cout<<"\n=== "<<name[i]<<" ===\n";

        // ?? DITO na yung per subject percentage
        cout<<"WW%: "; cin>>wwP;
        cout<<"PT%: "; cin>>ptP;
        cout<<"QA%: "; cin>>qaP;

        cout<<"WW count: ";
        cin>>count;
        ww[i] = getAverage(count);

        cout<<"PT count: ";
        cin>>count;
        pt[i] = getAverage(count);

        qa[i] = getQA();

        final[i] = ww[i]*(wwP/100) + pt[i]*(ptP/100) + qa[i]*(qaP/100);
    }

    double avg=0;

    cout<<"\n=== "<<levelName<<" REPORT Q"<<quarter<<" ===\n";
    cout<<"Sub\tWW\tPT\tQA\tFinal\n";

    for(int i=0;i<n;i++){
        cout<<name[i]<<"\t"<<ww[i]<<"\t"<<pt[i]<<"\t"<<qa[i]<<"\t"<<final[i]<<endl;
        avg += final[i];
    }

    cout<<"General Avg: "<<avg/n<<endl;
}

double convertToGWA(double g) {
    if (g >= 96) return 1.0;
    if (g >= 90) return 1.25;
    if (g >= 84) return 1.5;
    if (g >= 78) return 1.75;
    if (g >= 72) return 2.0;
    if (g >= 66) return 2.25;
    if (g >= 60) return 2.5;
    if (g >= 55) return 2.75;
    if (g >= 50) return 3.0;
    return 5.0;
}

double getPeriod() {
    int count;
    cout<<"Activities: ";
    cin>>count;
    return getAverage(count);
}

void collegeLevel() {
    int n;
    cout<<"\n--- College ---\n";
    cout<<"Subjects: ";
    cin>>n;

    string name[10];
    double pre[10], mid[10], fin[10], perc[10], gwa[10];

    for(int i=0;i<n;i++){
        cout<<"\nSubject "<<i+1<<": ";
        cin>>name[i];

        cout<<"Prelim\n";
        pre[i] = getPeriod();

        cout<<"Midterm\n";
        mid[i] = getPeriod();

        cout<<"Finals\n";
        fin[i] = getPeriod();

        perc[i] = (pre[i]+mid[i]+fin[i])/3;
        gwa[i] = convertToGWA(perc[i]);
    }

    double avg=0;

    cout<<"\n=== COLLEGE REPORT ===\n";
    cout<<"Sub\tPre\tMid\tFin\t%\tGWA\n";

    for(int i=0;i<n;i++){
        cout<<name[i]<<"\t"<<pre[i]<<"\t"<<mid[i]<<"\t"<<fin[i]<<"\t"<<perc[i]<<"\t"<<gwa[i]<<endl;
        avg += gwa[i];
    }

    cout<<"Sem GWA: "<<avg/n<<endl;
}

int main() {
    int choice;

    do{
        cout<<"\n1. Elementary\n2. High School\n3. College\n4. Exit\nChoice: ";
        cin>>choice;

        switch(choice){
            case 1: basicLevel("Elementary"); break;
            case 2: basicLevel("High School"); break;
            case 3: collegeLevel(); break;
        }

    }while(choice!=4);

    return 0;
}

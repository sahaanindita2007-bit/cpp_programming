#include <iostream>
#include <algorithm>
#include <cmath>
#include <cstdlib>
using namespace std;
double add(double a,double b=0.0){
    while(a!=0){
        b=b+a;
        cout<<"ENTER NUMBER:";
        cin>>a;
    }
    cout<<"RESULT:"<<b;
    return 0;
}
double sub(double a,double b=0.0){
    while(a!=0){
        b=b-a;
        b=abs(b);
        cout<<"ENTER NUMBER:";
        cin>>a;
    }
    cout<<"RESULT:"<<b;
    return 0;
}
double multi(double a,double b=1.0){
    while(a!=0){
        b=b*a;
        cout<<"ENTER NUMBER:";
        cin>>a;
    }
    cout<<"RESULT:"<<b;
    return 0;
}
double div(double x,double y){
    double r;
    if(y==0){
        cout<<"DIVISION IS NOT POSSIBLE ";
    }
    else{
        r=x/y;
    }
    cout<<"RESULT:"<<r;
    return 0;
}
int fact(int m,int b=1){
    if (m<0){
        cout<<"FACTORIAL IS NOT POSSIBLE";
    }
    else{
        for (int i=1;i<=m;i++){
            b=b*i;
        }
    }
    cout<<"RESULT:"<<b;
    return 0;
}
void prime(int m,int b=0){
    for (int i=1;i<=m;i++){
        if(m%i==0){
            b++;
        }
    }
    if(b==2 && m>1){
        cout<<"prime";
    }
    else{
        cout<<"not prime";
    }
}
void armstrong(int m,int b=0){
    int d=m;
    int g=m;
    int h=0;
    while(g>0){
        h++;
        g=g/10;
    }
    while(m>0){
        int c=m%10;
        b=b+pow(c,h);
        m=m/10;
    }
    if(b==d){
        cout<<"armstrong";
    }
    else{
        cout<<"not armstrong";
    }
}
int dtob(int m,int c=0,int f=0){
    if(m==0){
        return 0;
    }
    while(m>0){
        int b=m%2;
        c=c*10+b;
        m=m/2;
    }
    int d=c;
    while (d>0){
        int e=d%10;
        f=f*10+e;
        d=d/10;
    }
    return f;
}
int gcd(int o,int p){
    o=abs(o);
    p=abs(p);
    for(int i=min(o,p);i>=1;i--){
        if (o%i==0 && p%i==0){
            return i;
        }
    }
    return 1;
}
int lcm(int o,int p){
    o=abs(o);
    p=abs(p);
    if(o==0 || p==0){
        return 0;
    }
    for(int i=max(o,p);;i++){
        if(i%o==0 && i%p==0){
            return i;
        }
    }
}
int main(){
    int choice,m,o,p;
    double a,x,y;
    do{
        cout<<"----MATHEMATICAL UTILITY----"<<endl;
        cout<<"1.ADDITION"<<endl;
        cout<<"2.SUBTRACTION"<<endl;
        cout<<"3.MULTIPLICATION"<<endl;
        cout<<"4.DIVISION"<<endl;
        cout<<"5.FACTORIAL"<<endl;
        cout<<"6.CHECK PRIME NUMBER"<<endl;
        cout<<"7.CHECK ARMSTRONG NUMBER"<<endl;
        cout<<"8.DECIMAL TO BINARY CONVERSION"<<endl;
        cout<<"9.FIND GCD"<<endl;
        cout<<"10.FIND LCM"<<endl;
        cout<<"11.EXIT"<<endl;
        cout<<"ENTER YOUR CHOICE:";
        cin>>choice;
        if(choice>=1 && choice<=3){
            cout<<"INPUT 0 TO STOP CACULATION"<<endl;
            cout<<"Enter Number:";
            cin>>a;
        }
        if(choice==4){
            cout<<"Enter Number 1:";
            cin>>x;
            cout<<"Enter Number 2:";
            cin>>y;
        }
        if (choice>=5 && choice<=8){
            cout<<"Enter Number:";
            cin>>m;
        }
        if(choice>=9 && choice<=10){
            cout<<"Enter Number 1:";
            cin>>o;
            cout<<"Enter Number 2:";
            cin>>p;
        }
        switch (choice){
            case 1:add(a);cout<<endl;break;
            case 2:sub(a);cout<<endl;break;
            case 3:multi(a);cout<<endl;break;
            case 4:div(x,y);cout<<endl;break;
            case 5:fact(m);cout<<endl;break;
            case 6:prime(m);cout<<endl;break;
            case 7:armstrong(m);cout<<endl;break;
            case 8:cout<<"RESULT:"<<dtob(m)<<endl;break;
            case 9:cout<<"RESULT:"<<gcd(o,p)<<endl;break;
            case 10:cout<<"RESULT:"<<lcm(o,p)<<endl;break;
            case 11:cout<<"EXITING....";break;
            default:cout<<"INVALID CHOICE"<<endl;break;
        }
    }while(choice!=11);
    return 0;
}
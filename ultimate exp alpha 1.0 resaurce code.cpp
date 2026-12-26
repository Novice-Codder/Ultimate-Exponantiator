//Code development with VS code v1.147 on 2026 by c++

#include <iostream>
#include <thread>
#include <chrono>
using namespace std;
int control,a,j;
double resultp=1,resultn=1;
void wait(int time);
double expp(double base,double force); double expn(double base,double force);

int main(){
 cout<<"Welcome to ultimate exponentiator\n";
 wait(2);
 cout<<"You can calculate exp on large range by this program\n";
 wait(2);
 cout<<"Please enter 1 to start program and enter 0 to exit program\n";
 cin>>control;
 if(control==0){
    cout<<"\nExiting to program";
    for(int i=0;i<3;i++){
        wait(1);cout<<".";}
    wait(1);
    return 0;
}
else if(control==1){
double base,force;
cout<<"\nYou should send this code for exp: \"base (space) force\"";
wait(2);
while(control==1){
cout<<"\nEnter your exp:";
cin>>base>>force;
if(base==1){cout<<"\n\n"<<'='<<base<<"\n\n";resultn=1;}
else if(force==1){cout<<"\n\n"<<'='<<base<<"\n\n";resultn=1;}
else if(base==0){cout<<"\n\n"<<'='<<0<<"\n\n";resultn=1;}
else if(force==0){cout<<"\n\n"<<'='<<1<<"\n\n";resultn=1;}
else if(base==0&&force==0){control=0;resultn=1;}
else if(force<0){expn(base,force);cout<<"\n\n"<<'='<<resultn<<"\n\n";resultn=1.0;} 
else if(force>0){expp(base,force);cout<<"\n\n"<<'='<<resultp<<"\n\n";resultp=1.0;}
}
}
else{
  cout<<"Unknown command!\n\n\n\n\n";
  wait(2);
}
}
void wait(int time){
  this_thread::sleep_for(chrono::seconds(time));
}
double expp(double base,double force){
    for(int j=0;force>0;j++){
    resultp*=base;
    force-=1;
    }
return resultp;

}

double expn(double base,double force){
    for(int a=0;force<0;a++){
      resultn/=base;
      force+=1;
    }
return resultn;

}
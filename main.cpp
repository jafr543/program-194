#include <iostream>
#include <ctime>
#include <iomanip>
#include <string>
#include <cctype>
#include <vector>
#include <fstream>
using namespace std;

struct stInfo{
string accountnumber;
string pincode;
string name;
string phonnumber;
double accountBalance;
};

stInfo printdata(){
stInfo info;
cout << "account Number: ";
getline(cin,info.accountnumber);

cout << "\naccount Pincode: ";
getline(cin,info.pincode);

cout << "\nName: ";
getline(cin,info.name);

cout << "\nphone Number: ";
getline(cin,info.phonnumber);

cout << "\naccount Balance: ";
cin >> info.accountBalance;

return info;
}

string JoinDatainline(stInfo info,string delma="#//#"){

string Sinfo=" ";

Sinfo+=info.accountnumber+delma;
Sinfo+=info.pincode+delma;
Sinfo+=info.name+delma;
Sinfo+=info.phonnumber+delma;
Sinfo+=to_string(info.accountBalance);

return Sinfo;
}

void sivetofile(string filename,string Sdata){

ofstream jafr;
          jafr.open(filename,ios::out|ios::app);

if(jafr.is_open()){
    jafr << Sdata << endl;
 jafr.close();  }

}

void addnewclient(){
stInfo info=printdata();

 sivetofile("jafr.txt",JoinDatainline(info));
}

void addmoreinfo(){

char addmore ='y';

while(toupper(addmore)=='Y'){

system("cls");

cout << "Pleas Enter Client Data:\n\n";

addnewclient();

cout << "\n\nDo you Want To add more Client? [Y]or[N]";
cin >> addmore;
cin.ignore();

}}

int main(){

addmoreinfo();

}

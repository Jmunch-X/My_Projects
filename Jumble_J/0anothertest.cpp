#include<iostream>
#include<fstream>
using namespace std;
int main(){
    string name;
    cout<<"Enter your player name: ";
    cin>>name;
    ifstream user("usernames.txt");
    int pos=0;
    int names=0;
    string xname;
    while(getline(user,xname))
    {
        names++;
    }
    string Names[1000];
    ifstream User("usernames.txt");
    while(getline(User,xname))
    {
        Names[pos]=xname;
        pos++;
    }
    ofstream usernames("usernames.txt");
    for(int i=0;i<names;i++)
    {
        usernames<<Names[i]<<endl;
    }
    usernames<<name<<endl;
    return 0;
}
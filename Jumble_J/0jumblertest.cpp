#include<iostream>
#include<random>
#include<string>
#include<ctime>
#include<algorithm>
using namespace std;
int main(){
    srand(time(0));
    int size=7;
    string x="diamond";
    int randomnumber=rand()%size+1;
    size--;
    randomnumber--;
    if(randomnumber==1)
    {
        for(int i=0;i<size-1;i++)
        {
            swap(x[i],x[i+1]);
        }
    }
    else if(randomnumber==size)
    {
        for(int i=size;i>0;i--)
        {
            swap(x[i],x[i-1]);
        }
    }
    else
    {
        for(int i=randomnumber;i>0;i--)
        {
            swap(x[i],x[i-1]);
        }
        for(int i=randomnumber+1;i<size-1;i++)
        {
            swap(x[i],x[i+1]);
        }
    }
    cout<<x;
    return 0;
}
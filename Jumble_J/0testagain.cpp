#include<algorithm>
#include<iostream>
#include<fstream>
#include<cstdlib>
#include<random>
#include<string>
#include<regex>
#include<ctime>
using namespace std;
int main(){
    srand(time(0));
    ifstream readwords("words.txt");
    string readword,arr[10];
    int arrsize=0,arr_index[10];
    while(getline(readwords,readword))
    {
        if(arrsize==10)
        {
            break;
        }
        arr[arrsize]=readword;
        arr_index[arrsize]=arrsize;
        arrsize++;
    }
    int randomnumber=rand()%10;
    if(randomnumber==9)
    {
        for(int i=0;i>0;i--)
        {
            swap(arr_index[i],arr_index[i-1]);
        }
    }
    else if(randomnumber==0)
    {
        for(int i=0;i<9;i++)
        {
            swap(arr_index[i],arr_index[i+1]);
        }
    }
    else
    {
        for(int i=randomnumber;i>0;i--)
        {
            swap(arr_index[i],arr_index[i-1]);
        }
        for(int j=randomnumber+1;j<9;j++)
        {
            swap(arr_index[j],arr_index[j+1]);
        }
    }

    for(int f=0;f<10;f++)
    {
        cout<<arr_index[f]<<" ";
    }

    return 0;
}
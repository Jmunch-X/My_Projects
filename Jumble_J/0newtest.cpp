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
    int brr[6];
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
    
    int rnd1 = rand()%10;
    for(int i=0;i<=rnd1;i++)
    {
        int rnd2=rand()%10;
        int rnd3=rand()%10;

        swap(arr_index[rnd2], arr_index[rnd3]);
    }
	for(int i=0;i<10;i++)
	{
		cout<<arr_index[i]<<" ";
	}
	cout<<endl;

    for(int i=0;i<6;i++)
    {
        cout<<arr[arr_index[i]]<<" ";
    }

    return 0;
}
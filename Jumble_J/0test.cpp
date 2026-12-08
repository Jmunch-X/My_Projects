#include<algorithm>
#include<iostream>
#include<fstream>
#include<cstdlib>
#include<random>
#include<string>
#include<regex>
#include<ctime>
using namespace std;

void testfunction()
{
	cout<<"------Function------"<<endl;
	cout<<"I hope it works....!"<<endl;
	return;
	cout<<"Yeah... Maybe it didn't."<<endl;
}

int main()
{
	srand(time(0));
	ifstream readwords("words.txt");
	string words,arr[10];
	int i=0,brr[6];
	while(getline(readwords,words))
	{
		if(i==11)
		{
			break;
		}
		arr[i]=words;
		i++;
	}

	for(int i=0;i<10;i++)
	{
		cout<<arr[i]<<" ";
	}
	bool pickbrr=true;
	int brrsize=0;
	for(int j=0;j<6;j++)
	{
		int randnum=rand()%10;
		for(int k=0;k<brrsize;k++)
		{
			if(brr[k]==randnum)
			{
				pickbrr=false;
				break;
			}
		}
		if(pickbrr==true)
		{
			brr[brrsize]=randnum;
			brrsize++;
		}
		else
		{
			j--;
		}
	}
	cout<<"sdffdsf"<<endl;
	for(int q=0;q<6;q++)
	{
		cout<<brr[q]<<" ";
	}
	
    return 0;
}
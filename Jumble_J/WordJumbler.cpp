#include<algorithm>
#include<iostream>
#include<fstream>
#include<cstdlib>
#include<random>
#include<string>
#include<regex>
#include<ctime>
using namespace std;

string cname,garr[100],arr[100];
bool jumblebreak=false;
int totalscore=0,levels=0,lword[5]={10,20,30,25,15};
int arr_index[100];

bool is_email_valid(const string& email)
{
	const regex pattern(
	    "(\\w+)(\\.|_)?(\\w*)@(\\w+)(\\.(\\w+))+"
	);

	return regex_match(email,pattern);
}

void randpick()
{

	srand(time(0));
    ifstream readwords("words.txt");
    string readword;
    int arrsize=0;

	for(int i=lword[];i<lword[levels];i++)
	{
		
	}

    int rnd1 = rand()%10;
    for(int i=0;i<=rnd1;i++)
    {
        int rnd2=rand()%10;
        int rnd3=rand()%10;

        swap(arr_index[rnd2], arr_index[rnd3]);
    }

	cout<<endl;

}

void jumble()
{

}

void jumbler()
{
	srand(time(0));
	ifstream wordlist("words.txt");
	ifstream cluelist("clues.txt");
	cout<<"TUTORIAL: You'll be given a Jumbled word. You have to guess it."<<endl;
	cout<<"          Each correct guess will reward you 10 points. "<<endl;
	cout<<"          You can also ask for a clue. In that case, correct guess will reward you 5 points."<<endl;
	cout<<"          If your guess is wrong three times the game will end. "<<endl;
	cout<<"          In each level you'll have to guess three words to advance to next level. "<<endl;
	cout<<"          Higher levels will have bigger words to guess. Good luck!"<<endl;
	cout<<"#############################################################################################"<<endl;
	cout<<"################################################"<<endl;
	cout<<"Welcome! You are at level 1."<<endl;
	cout<<"################################################"<<endl;
	cout<<"================================================"<<endl;
	cout<<"Remaining life: 3"<<endl;
	cout<<"The game will end if you have no life left."<<endl;
	cout<<"================================================="<<endl;
	int lives=3;
	
	string word[6],jumbledword;
	string clue;
	//string
	int lwords[5]={10,20,30,25,15};
	
	for(int i=0;i<100;i++)
	{
		if(levels==0)
		{
			for(int j=0;j<6;j++)
			{
				word[j]=arr[j];
			}

		}

		bool clueused=false;
		string jumbledword=word[i];
		int size=word[i].length();
		int randomnumber=rand()%size+1;

		if(randomnumber==1)
		{
			size--;
			for(int i=0; i<size-1; i++)
			{
				swap(jumbledword[i],jumbledword[i+1]);
			}
		}
		else if(randomnumber==size)
		{
			size--;
			for(int i=size; i>0; i--)
			{
				swap(jumbledword[i],jumbledword[i-1]);
			}
		}
		else
		{
			size--;
			randomnumber--;
			for(int i=randomnumber; i>0; i--)
			{
				swap(jumbledword[i],jumbledword[i-1]);
			}
			for(int i=randomnumber+1; i<size-1; i++)
			{
				swap(jumbledword[i],jumbledword[i+1]);
			}
		}
		string gword;
		while(true)
		{
            cout<<"Jumbled word: "<<jumbledword<<endl;
            cout<<"Enter 1 to get a clue. Enter 2 to quit."<<endl;
            cout<<"------------------------------------------------"<<endl;
            cout<<"Your guess: ";
            cin>>gword; 

			if(gword=="1")
			{
				cout<<"The clue is: "<<clue<<endl;
				cout<<"------------------------------------------------"<<endl;
				clueused==true;
				while(true)
				{
					clueused==true;
					while(true)
					{
						bool kk=false;
						
						cout<<"Your guess: ";
						cin>>gword;
						if(gword=="1")
						{
							cout<<"You have already used you clue!"<<endl;
							cout<<"================================================"<<endl;
							kk=true;
						}
						else if(gword=="2")
						{
							break;
						}
						else if(gword==word[i])
						{
							int tempscore=10;
							totalscore+=10;
							if(clueused==true)
							{
								tempscore=5;
								totalscore-=5;
							}
							cout<<"Correct! You've earned "<<tempscore<<" points."<<endl;
							cout<<"Your current score: "<<totalscore<<endl;
							cout<<"================================================"<<endl;
							cout<<"Remaining life: "<<lives<<endl;
							cout<<"The game will end if you have no life left."<<endl;
							cout<<"================================================="<<endl;
						}
						else
						{
							cout<<"Wrong! The correct word was '"<<word<<"'."<<endl;
							cout<<"Your current score: "<<totalscore<<endl;
							cout<<"================================================"<<endl;
							lives--;
							cout<<"Remaining life: "<<lives<<endl;
							cout<<"The game will end if you have no life left."<<endl;
							cout<<"================================================="<<endl;
						}
						if(kk==false)
						{
							break;
						}
					
					}
					break;
				}
			}
			else if(gword=="2")
			{
				break;
			}
			else if(gword==word)
			{
				int tempscore=10;
				totalscore+=10;
				if(clueused==true)
				{
					tempscore=5;
					totalscore-=5;
				}
				cout<<"Correct! You've earned "<<tempscore<<" points."<<endl;
				cout<<"Your current score: "<<totalscore<<endl;
				cout<<"================================================"<<endl;
				cout<<"Remaining life: "<<lives<<endl;
				cout<<"The game will end if you have no life left."<<endl;
				cout<<"================================================="<<endl;
			}
			else
			{
				cout<<"Wrong! The correct word was '"<<word<<"'."<<endl;
				cout<<"Your current score: "<<totalscore<<endl;
				lives--;
				if(lives==0)
				{
					cout<<"************************************************"<<endl;
					cout<<"You ran out of life! Better luck next time..."<<endl;
					cout<<"************************************************"<<endl;
					cout<<"************************************************"<<endl;
					cout<<"Game over!"<<endl;
					cout<<"Your final score: "<<totalscore<<endl;
					cout<<"************************************************"<<endl;
					break;
				}
				cout<<"================================================"<<endl;
				cout<<"Remaining life: "<<lives<<endl;
				cout<<"The game will end if you have no life left."<<endl;
				cout<<"================================================="<<endl;
			}
			if(lives==0)
			{
				break;
			}
            break;
		}
		if(lives==0)
		{
			break;
		}
		if(gword=="2")
		{
			break;
		}
	}

	ifstream scoreboard("scoreboard.txt");
	int scores=0;
	string Score[1000];
	string temp;
	while(getline(scoreboard,temp))
	{
		Score[scores]=temp;
		scores++;
	}
	Score[scores]=cname+": "+to_string(totalscore);
	scoreboard.close();

	ofstream writescore("scoreboard.txt");
	for(int i=0;i<=scores;i++)
	{
		writescore<<Score[i]<<endl;
	}
	//writescore<<cname<<": "<<totalscore;
	totalscore=0;
}


void registration()
{
    string rpname;
    cout<<"Enter a Player Name: ";
	cin>>rpname;

	ifstream checkname("usernames.txt");
	string checknames;
	bool a=false;
	while(getline(checkname,checknames))
	{
		if(rpname==checknames)
		{
			cout<<"Username already exists! Please try again."<<endl;
			cout<<"========================================"<<endl;
			registration();
			a=true;
			break;
		}
	}
	if(a==true)
	{
		return;
	}	
    int usernamepos=0;
    int names=0; 
    string xname;
	ifstream readusernames("usernames.txt");
	string Names;

	while(getline(readusernames, Names))
	{
		names++;
	}
	string userNames[1000];
    ifstream readusernamees("usernames.txt");

    while(getline(readusernamees,xname))
    {
        userNames[usernamepos]=xname;
        usernamepos++;
	}
	ofstream usernames("usernames.txt");
	for(int i=0; i<names; i++)
	{
		usernames<<userNames[i]<<endl;
	}

	string rpemail;
	int emailss=0;

	ifstream emails("emails.txt");
	ifstream reademails("emails.txt");
	cout<<"Enter your email address: ";
	cin>>rpemail;

	int emailpos=0;
	
	string xemail;
	
	string Emails;

	while(getline(reademails,Emails))
	{
		emailss++;
	}

	string eMails[1000];
	ifstream readeemails("emails.txt");
	while(getline(readeemails,xemail))
	{
		eMails[emailpos]=xemail;
		emailpos++;
	}

	ofstream EMails("emails.txt");
	for(int i=0;i<emailss;i++)
	{
		EMails<<eMails[i]<<endl;
	}

	while(true)
	{

		if(is_email_valid(rpemail)==false)
		{
			cout<<"Please choose a valid email!"<<endl;
			cout<<"========================================"<<endl;
		}
		else
		{
			break;
		}
	}


	string rppass;
	cout<<"Enter a Password: ";
	cin>>rppass;
	int passpos=0;
	int passs=0;
	string xpass;
	ifstream readpasswords("passwords.txt");
	string Pass[1000];
	string pass;
	while(getline(readpasswords,pass))
	{
		passs++;
	}

	ifstream readpassswords("passwords.txt");
	while(getline(readpassswords,xpass))
	{
		Pass[passpos]=xpass;
		passpos++;
	}
	
	ofstream passwords("passwords.txt");
	for(int i=0;i<passs;i++)
	{
		passwords<<Pass[i]<<endl;
	}
	
	cout<<"Registration Successful!"<<endl;
	cout<<"========================================"<<endl;
	
	usernames<<rpname<<endl;
	EMails<<rpemail<<endl;
	passwords<<rppass<<endl;

	readusernames.close();
	reademails.close();
	readpasswords.close();
}

void login()
{
	int option;
	cout<<"1. Login as existing player"<<endl;
	cout<<"2. Check leaderboard"<<endl;
	cout<<"3. Exit"<<endl;
	cout<<"========================================"<<endl;
	cout<<"Choose an option: ";
	cin>>option;

	
	string cpass;
	bool check=true;
	string cemail;
	switch(option)
	{
		case 1:
		{
			bool wrongusername=false;
			bool wrongpassword=false;

			ifstream checkusers("usernames.txt");
			ifstream checkpasswords("passwords.txt");
			while(true)
			{
				cout<<"Enter your player name: ";
				cin>>cname;
				cout<<"Enter you password: ";
				cin>>cpass;

				string checkuser;
				string checkpass;
				while(getline(checkusers,checkuser) && getline(checkpasswords,checkpass))
				{
					if(cname==checkuser)
					{
						wrongusername=true;
					}
					if(cpass==checkpass)
					{
						wrongpassword=true;
					}
				}

				if(wrongusername==false || wrongpassword==false)
				{
					cout<<"Wrong username or password!"<<endl;
					cout<<"========================================"<<endl;
				}
				else
				{
					cout<<"Login Successful!"<<endl;
					cout<<"#############################################################################################"<<endl;
					jumbler();
					break;
				}
			}
			break;
		}
		
		case 2:
		{
			cout<<"========================================"<<endl;
			cout<<"The leaderboard: "<<endl;
			ifstream scorecheck("scoreboard.txt");
			string scheck;
			while(getline(scorecheck,scheck))
			{
				cout<<scheck<<endl;
			}
			cout<<"========================================"<<endl;
			cout<<"========================================"<<endl;
			login();
			break;
		}
		case 3:
		{
			break;
		}
		default:
		{
			cout<<"Please choose a valid option!"<<endl;
			cout<<"========================================"<<endl;
			break;
		}
		
	}
	
}





int main()
{
	ifstream ReadWords("words.txt");
	string ReadWord;
	int garrcnt=0;
	while(getline(ReadWords,ReadWord))
	{
		if(garrcnt==100)
		{
			break;
		}
		garr[garrcnt]=ReadWord;
		garrcnt++;
	}

	cout<<"Welcome To Word Jumble Game!"<<endl;
	cout<<"==============================================================="<<endl;
	cout<<"==============================================================="<<endl;
	int menuoption;

	bool breakloop=false;
	while(true)
	{
		while(true)
		{
			while(true)
			{
				cout<<"1. Register"<<endl;
				cout<<"2. Login"<<endl;
				cout<<"3. Login as admin"<<endl;
				cout<<"4. Exit"<<endl;
				cout<<"========================================"<<endl;

				cout<<"Choose an option: ";
				cin>>menuoption;

				switch(menuoption)
				{
					case 1:
						registration();
						break;
					case 2:
						login();
						breakloop=true;
						break;
					case 3:
						break;
					case 4:

						cout<<"Goodbye!"<<endl;
						return 0;
					default:
						cout<<"Please choose a valid option!"<<endl;
						cout<<"========================================"<<endl;
				}

				if(breakloop==true)
				{
					break;
				}
			}
			if(breakloop==true)
			{
				break;
			}
		}

		//jumbler();

	}
	return 0;
}
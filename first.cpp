//bank details
#include<iostream>
#include<string>

int n=10, i= -1;
using namespace std;
class Bank
{
	public:
		long int balance,amount, PIN;
		string name , PAN, DOB, IFFC, ADD_CARD, mob_no ;
		void new_registration();
		void diposit();
		void withdraw();
		void check();
		void find();
}user[10];

void Bank::new_registration()
{
	cout<<"Enter your details:"<<endl;
	cout<<"name: "<<endl;
	cin>>name;
	
	do{
	cout<<"Emter 10 character PAN number"<<endl;
	cin>>PAN;
	}while(PAN.length()!=10);
	
	do{
	cout<<"Adharcard number:"<<endl;
	cin>>ADD_CARD;
	}while(ADD_CARD.length()!=12);
	
	do{
	cout<<"Mobile number:"<<endl;
	cin>>mob_no;
	}while(mob_no.length()!=10);
	
	do{
	cout<<"DOB : (DD/MM/YYYY)"<<endl;
	cin>>DOB;
	}while(DOB.length()!=10 && DOB[2]!='/' && DOB[2]!='/');
	
	do{
	cout<<"Set pin for your acount it must be 4 digit only:"<<endl;
	cin>>PIN;
	}while(PIN<1000 || PIN>9999);
	
	balance = 0;
	
	static int c = 10000;
	string ch = "1111SCOEB";
	IFFC = ch + to_string(c);
	c++;
}

void Bank::diposit()
{
	cout<<"Enter amount to diposit "<<endl;
	cin>>amount;
	balance+=amount;
	cout<<"current balance is"<<balance<<endl;
}

void Bank::withdraw()
{
	cout<<"Enter amount to withdraw:"<<endl;
	cin>>amount;
	if(amount<=balance){
		balance-=amount;
		cout<<"current balance is"<<balance<<endl;
	}else{
		cout<<"Insufficient balance!"<<endl;
	}
}

void Bank::check()
{
cout<<"current balance is"<<balance<<endl;
}

void Bank::find()
{
	cout<<"\nname: "<<name<<"\n IFFC code :"<<IFFC<<"\nPAN card number:"<<PAN<<"\nAdharcard number:"<<ADD_CARD<<"\nMobile number:"<<mob_no<<"\nDOB:"<<DOB<<endl;

}

int main()
{
	cout<<"Wellcome to sanjivani bank:"<<endl;
	int choice, ch, j, amount, PAN, ADD_CARD, mob_no, PIN;
	string name, DOB;
	do{
		
		cout<<"Choose your options:"<<endl;
		cout<<"1. New Registration"<<endl;
		cout<<"2. Login"<<endl;
		cout<<"3. Exit"<<endl;
		cout<<"Enter your choice:"<<endl;
		cin>>choice;
		switch(choice){

		case 1:
			i++;
			if(i==n)
			{
				cout<<"Storage is full"<<endl;
				i--;
			}else{
			user[i].new_registration();
			}
			break;
		case 2:
			cout<<"Enter your name"<<endl;
				cin>>name;
				j=0;
				while(j<=i){
					if(name==user[j].name){
						cout<<"enter pin"<<endl;
						cin>>PIN;
						if(PIN==user[j].PIN)
						{
							do{
							cout<<"Choose your options:"<<endl;
							cout<<"1. Diposit Amount"<<endl;
							cout<<"2. Withdraw amount"<<endl;
							cout<<"3. Check Balance"<<endl;
							cout<<"4. User Data"<<endl;
							cout<<"5. Exit"<<endl;
							cout<<"Enter your choice:"<<endl;
							cin>>ch;
							
							switch(ch)
		{
			case 1:
				user[j].diposit();
				break;
			case 2:
				user[j].withdraw();
				break;
			case 3:
				user[j].check();
				break;
			case 4:
				user[j].find();
				break;
			case 5:
				cout<<"thank you "<<endl;
				return 0;
				break;
			default :
				cout<<"Wrong choice"<<endl;
				break;
		}
							
							}while(ch!=5);
							break;
						}else
						{
							cout<<"Pin not match"<<endl;
							break;
						}
					}
					j++;
				}
				if(j>i){
					cout<<"User not found"<<endl;
				}
				break;
				case 3:
					cout<<"thank you "<<endl;
					return 0;
				break; 
				default :
				cout<<"Wrong choice"<<endl;
				break;
				}
	
	}while(choice!= 3);
	
	return 0;
}








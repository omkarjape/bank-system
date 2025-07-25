//bank details
#include<iostream>
#include<string>

int n=10, i= -1;
using namespace std;
class Bank
{
	public:
		int balance,amount, PAN, ADD_CARD, mob_no, PIN , IFFC;
		string name , DOB;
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
	cout<<"PAN card number:"<<endl;
	cin>>PAN;
	cout<<"Adharcard number:"<<endl;
	cin>>ADD_CARD;
	cout<<"Mobile number:"<<endl;
	cin>>mob_no;
	cout<<"DOB : (DD/MM/YYYY)"<<endl;
	cin>>DOB;
	cout<<"Set pin for your acount it must be 4 digit only:"<<endl;
	cin>>PIN;
	balance = 0;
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
		cout<<"no balance"<<endl;
	}
}

void Bank::check()
{
cout<<"current balance is"<<balance<<endl;
}

void Bank::find()
{
}

int main()
{
	cout<<"Wellcome to sanjivani bank:"<<endl;
	int choice, j, amount, PAN, ADD_CARD, mob_no, PIN;
	string name, DOB;
	do{
		cout<<"Choose your options:"<<endl;
		cout<<"1. New Registration"<<endl;
		cout<<"2. Diposit Amount"<<endl;
		cout<<"3. Withdraw amount"<<endl;
		cout<<"4. Check Balance"<<endl;
		cout<<"5. Find User Data"<<endl;
		cout<<"6. Exit"<<endl;
		cout<<"Enter your choice:"<<endl;
		cin>>choice;
		
		switch(choice)
		{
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
							user[j].diposit();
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
				cout<<"Enter your name"<<endl;
				cin>>name;
				j=0;
				while(j<=i){
					if(name==user[j].name){
						cout<<"enter pin"<<endl;
						cin>>PIN;
						if(PIN==user[j].PIN)
						{
							user[j].withdraw();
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
			case 4:
				cout<<"Enter your name"<<endl;
				cin>>name;
				j=0;
				while(j<=i){
					if(name==user[j].name){
						cout<<"enter pin"<<endl;
						cin>>PIN;
						if(PIN==user[j].PIN)
						{
							user[j].check();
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
			case 5:
				cout<<"Enter your name"<<endl;
				cin>>name;
				j=0;
				while(j<=i){
					if(name==user[j].name){
						cout<<"enter pin"<<endl;
						cin>>PIN;
						if(PIN==user[j].PIN)
						{
							user[j].diposit();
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
				user[i].find();
				break;
			case 6:
				cout<<"thank you"<<endl;
				return 0;
				break;
			default :
				cout<<"Wrong choice"<<endl;
				break;
		}
	
	}while(choice!= 6);
	
	return 0;
}








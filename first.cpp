//bank details
#include<iostream>
#include<string>

int n=10, i= -1;
using namespace std;
class Bank
{
	public:
		int balance, PAN, ADD_CARD, mob_no, PIN , IFFC;
		string name , DOB;
		void new_registration();
		void diposit(int amount);
		void withdraw(int amount);
		void check();
		void find(string name);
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

void diposit(int amount)
{

}

void withdraw(int amount)
{

}

void check()
{

}

void find(string name)
{

}

int main()
{
	cout<<"Wellcome to sanjivani bank:"<<endl;
	int choice, amount, PAN, ADD_CARD, mob_no, PIN;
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
				user[i].new_registration();
				
				break;
			case 2:
				cout<<"Enter amount to deposit :"<<endl;
				cin>>amount;
				diposit(amount);
				break;
			case 3:
				cout<<"Enter amount to withdraw:"<<endl;
				cin>>amount;
				withdraw(amount);
				break;
			case 4:
				check();
				break;
			case 5:
				cout<<"name: "<<endl;
				cin>>name;
				find(name);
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









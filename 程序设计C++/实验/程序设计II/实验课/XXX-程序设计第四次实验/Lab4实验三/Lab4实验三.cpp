// XXX XXX SEU
#include"Account.h"
#include<vector>
using namespace std;
int main(){
	SavingsAccount account1(0.05, 100);
	CheckingAccount account2(5,200);
	vector<Account*>accounts(2);
	accounts[0] = &account1;
	accounts[1] = &account2;
	for (int i = 0; i < 2; i++) {
		if (accounts[i]->type()) {
			SavingsAccount* ptr = dynamic_cast<SavingsAccount*>(accounts[i]);
			ptr->credit(ptr->calculateInterest());
		}
		else {
			accounts[i]->credit(10);
			accounts[i]->debit(50);
		}
	}
	
	for (int i = 0; i < 2; i++) {
		cout << "Account " << i << " 's Balance is: " << accounts[i]->getBalance()<<endl;
	}
	return 0;
}
#include<stdio.h>

struct bank{
	char name[20];
	int accountNo;
	float bal;
};

int main(){

	struct bank b;
	float amount;
	int choice;

	printf("Enter name: ");
	scanf("%s", b.name);

	printf("Enter account number: ");
	scanf("%d", &b.accountNo);

	printf("Enter balance: ");
	scanf("%f", &b.bal);

start:

	printf("\n---Account Details---\n");
	printf("Name = %s\n", b.name);
	printf("Account number = %d\n", b.accountNo);
	printf("Balance = %f\n", b.bal);

	printf("\n1. Withdraw");
	printf("\n2. Deposit");

	printf("\nEnter your choice: ");
	scanf("%d", &choice);

	if(choice == 1){

		printf("\nEnter money to withdraw: ");
		scanf("%f", &amount);

		if(amount > b.bal){
			printf("Balance is low\n");
		}
		else{
			b.bal = b.bal - amount;
			printf("Now balance = %f\n", b.bal);
		}

		goto start;
	}

	else if(choice == 2){

		printf("\nEnter money to deposit: ");
		scanf("%f", &amount);

		b.bal = b.bal + amount;

		printf("Final balance = %f\n", b.bal);

		goto start;
	}

	else{
		printf("Invalid choice");
	}

}

#include<iostream>
#include<string>

class BankAccount {
private:
    std::string name;
    std::string account_number;
    float balance;

public:
    BankAccount(){
        balance = 0.0;
    }
    std::string getAccountNumber() {
        return account_number;
    }

    void createAccount(){
        std::cout << "enter your account number: ";
        std::cin >> account_number;
        std::cout <<"enter your name";
        std::cin.ignore();
        std::getline(std::cin,name);
        

        std::cout << "your account has beenc created succesfully\n";
    }

    void deposit(){
        float amount;
        std::cout << " Enter the amount to be deposited";
        std::cin >> amount;
        balance = balance + amount;

        std::cout << "the amount has been deposited successfully\n";
    }

    void showBalnance(){
        std::cout << "your current balance is :"<< balance <<std::endl;
    }
    void withdraw(){
        float amount ;
        std::cout << "eneter the amount to be withdrawn : ";
        std::cin >> amount;
        if(amount >balance){
            std::cout << "insufficient balance\n";
        }
        else{
            balance = balance - amount;
            std::cout << "please collect your cash\n";
        }
    }



    };

int main(){
    BankAccount accounts[10];
    int accountCount = 0 ;
    int choice;
    std::string searchID;
    bool found;

    do{
        std::cout << "1. Create account" << std::endl;
        std::cout << "2. Deposit amount" << std::endl;
        std::cout << "3. Withdraw amount" << std::endl;
        std::cout << "4. Show balance" << std::endl;
        std::cout << "5. Exit" << std::endl;
        std::cout << "Enter your choice: ";
        std::cin >> choice;

        switch(choice){
            case 1 :
                if(accountCount < 10){
                    accounts[accountCount].createAccount();
                    accountCount++;
                }
                else{
                    std::cout << "Bank account is Full" << std::endl;
                }

                break;
            case 2 :
                std::cout << "Enter account number:";
                std::cin >> searchID;
                found = false;
                for(int i = 0; i < accountCount; i++){
                    if(accounts[i].getAccountNumber() == searchID){
                        accounts[i].deposit();
                        found = true;
                        break;
                    }

                }
                if(!found) std::cout << "Account not found" << std::endl;
                break;
            case 3 :
                std::cout<< "Enter account number: ";
                std::cin >> searchID;
                found = false;
                for (int i = 0; i < accountCount; i++){
                    if(accounts[i].getAccountNumber() == searchID){
                        accounts[i].withdraw();
                        found = true;
                        break;
                    }
                }
                if(!found) std::cout << "Account not found" << std::endl;
           
                break;
            case 4 :
                std::cout << "Enter Account Number: ";
                std::cin >> searchID;
                found = false;
                for (int i = 0;  i <accountCount ; i++){
                    if(accounts[i].getAccountNumber() == searchID){
                        accounts[i].showBalnance();
                        found = true;
                        break;
                    }
                    if(!found){
                        std::cout << "Account not found" << std::endl;
                    }
                }
                break;
            case 5 :
                std::cout << "Exiting the program." << std::endl;
                break;
            default :
                std::cout << "Invalid choice. Please try again." << std::endl;
            
        }
    }
    while(choice != 5);

    return 0;

}

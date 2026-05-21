#include<iostream>
#include<string>
using namespace std;

string history[100];
int histCount = 0;
int balance = 0;

int getBalance(){
    return balance;
}

int deposit(int amount){
    balance = balance + amount;
    history[histCount] = "Deposit: " + to_string(amount) + " FRW";
    histCount++;
    return balance;
}

int withdraw(int amount){
    if(amount > balance){
        cout << "Not enough money in your account." << endl;
        return balance;
    }
    balance = balance - amount;
    history[histCount] = "Withdrawal: " + to_string(amount) + " FRW";
    histCount++;
    return balance;
}

void showHistory(){
    if(histCount == 0){
        cout << "No transactions yet." << endl;
        return;
    }
    for(int i = 0; i < histCount; i++){
        cout << i + 1 << ". " << history[i] << endl;
    }
}

void menu(){
    int option;
    int amount;

    do {
        cout << "\n1. Check Balance" << endl;
        cout << "2. Deposit" << endl;
        cout << "3. Withdraw" << endl;
        cout << "4. My Transactions" << endl;
        cout << "5. Exit" << endl;
        cout << "Choose: ";
        cin >> option;

        if(option == 1){
            cout << "Balance: " << getBalance() << " FRW" << endl;
        } else if(option == 2){
            cout << "Amount to deposit: ";
            cin >> amount;
            cout << "New balance: " << deposit(amount) << " FRW" << endl;
        } else if(option == 3){
            cout << "Amount to withdraw: ";
            cin >> amount;
            cout << "Remaining: " << withdraw(amount) << " FRW" << endl;
        } else if(option == 4){
            showHistory();
        } else if(option == 5){
            cout << "Thank you. Goodbye!" << endl;
        } else {
            cout << "Wrong option." << endl;
        }
    } while(option != 5);
}

int login(){
    int pin = 11223;
    int tries = 3;
    int entered;

    do {
        cout << "Enter PIN: ";
        cin >> entered;
        tries--;

        if(entered == pin){
            cout << "Access granted." << endl;
            return 1;
        } else {
            cout << "Wrong PIN." << endl;
            if(tries > 0){
                cout << "Tries left: " << tries << endl;
            }
        }
    } while(tries > 0);

    return 0;
}

int main(){
    cout << "BK ATM" << endl;

    int access = login();

    if(access == 1){
        menu();
    } else {
        cout << "Card blocked." << endl;
    }

    return 0;
}
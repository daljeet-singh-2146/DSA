#include <iostream>

int main(){
    int x = 1;
    int choice = -1;
    do{
        std::cin >> choice;
        switch(choice){
            case 1: std::cout << "welcome" << std::endl; break;
            case 2: std::cout << "login" << std::endl; break;
            case 3: std::cout << "signup" << std::endl; break;
            case -1: std::cout << "exit" << std::endl; break; 
            default: std::cout << "invalid choice" << std::endl;
        }
    }while(choice != -1);

    return 0;
}
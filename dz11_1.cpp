#include <iostream>
#include <string>

int main() {
    std::string firstName, lastName;
    
    std::cout << "Введите имя: ";
    std::cin >> firstName;
    
    std::cout << "Введите фамилию: ";
    std::cin >> lastName;
    
    std::cout << "Здравствуйте, " << firstName << " " << lastName << "!" << std::endl;
    
    return 0;
}

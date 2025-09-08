#include <iostream>
#include <string>

int main() {
    std::string fullName = "Philip John De Lemos Orprecio";
    std::string courseYearSec = "Bachelor of Science in Information Technology";
    std::string birthday = "May 13, 2006";
    std::string motto = "Never stop learning because life never stops teaching";

    std::cout << "Hi! I'm " << fullName << " of " << courseYearSec
              << ". Welcome to Data Structures and Algorithm!\n";
    std::cout << "My Birthday is on " << birthday
              << ". and my motto/motivation in life is " << motto << "\n";

    std::cout << "\nDONE\n";

    return 0;
}

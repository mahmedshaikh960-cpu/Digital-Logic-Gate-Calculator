#include<iostream>
#include<string>
#include "User_Interface.h"
#include <limits>
/***************************************************************************************************************************/
int User_Interface::Display_welcome_screen()
{
    clear_screen();
    std::cout << "\n****************************************" << std::endl;
    std::cout << "*        Logic Gate Calculator        *" << std::endl;
    std::cout << "*                                      *" << std::endl;
    std::cout << "*   Welcome to the Logic Gate Simulator! *" << std::endl;
    std::cout << "*                                      *" << std::endl;
    std::cout << "****************************************\n" << std::endl;
    print_message("This tool allows you to simulate and calculate outputs for various logic gates.");
    print_message("You can add multiple input sources and define gate operations.");
    return get_number_input("How many input sources do you want to add? (1-50)", 1, 50);
}
/***************************************************************************************************************************/

std::string User_Interface::get_string_input(const std::string& print_msg)
{
    std::cout<<"\n"<<print_msg<<" ";
    std::string output;
    if(!std::getline(std::cin,output))
    {
        output=" ";
    }
    return output;
}

void User_Interface::print_message(const std::string& print_msg)
{
    std::cout << "\n" << print_msg << std::endl;
}
/***************************************************************************************************************************/

int User_Interface::get_number_input(const std::string& print_msg,int start=0,int end=20)
{
       int number;
    while (true) {
        std::cout << "\n" << print_msg << std::endl;
        if (std::cin >> number && number >= start && number <= end) {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');  // Clear buffer
            return number;
        } else {
            std::cin.clear();  // Clear error state
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');  // Discard bad input
            std::cout << "Invalid input. Please enter a number between " << start << " and " << end << "." << std::endl;
        }
    }
}
/***************************************************************************************************************************/

// Clears the console screen depending on the operating system
void User_Interface::clear_screen()
{
    #ifdef _WIN32
        system("cls"); // Windows command
    #else
        system("clear"); // Linux / macOS command
    #endif
}

// Pauses the program until the user presses ENTER
// Useful so the user can read messages before the screen changes
void User_Interface::wait_for_enter()
{
    std::cout << "\nPress ENTER to continue...";
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}
/*********************************************************************************************************************/
bool User_Interface::get_bool_input(const std::string& print_msg)
{
    while (true) {
        std::string input = get_string_input(print_msg + " (true/false, 1/0, yes/no): ");
        if (input == "true" || input == "1" || input == "yes" || input == "y") {
            return true;
        } else if (input == "false" || input == "0" || input == "no" || input == "n") {
            return false;
        } else {
            print_message("Invalid input. Please enter true, false, 1, 0, yes, no, y, or n.");
        }
    }
}
/*********************************************************************************************************************/
User_Interface::GateType User_Interface::select_gate()
{
    print_message("Select a logic gate:");
    print_message("1. AND");
    print_message("2. OR");
    print_message("3. NOT");
    print_message("4. NAND");
    print_message("5. NOR");
    print_message("6. XOR");
    print_message("7. XAND");

    int choice = get_number_input("Enter your choice (1-7): ", 1, 7);

    switch (choice) {
        case 1: return AND;
        case 2: return OR;
        case 3: return NOT;
        case 4: return NAND;
        case 5: return NOR;
        case 6: return XOR;
        case 7: return XAND;
        default: return AND; // Should not reach here
    }
}

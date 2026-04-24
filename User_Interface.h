#pragma once
#include<iostream>
#include<string>

// User interface class for handling all user interactions and input/output operations
class User_Interface
{
    public:
    // Enum to represent different logic gate types
    enum GateType { AND, OR, NOT, NAND, NOR, XOR, XAND };
    
    // Displays welcome screen and returns the number of input sources from user
    static int Display_welcome_screen();
    
    // Prints a message to the console
    static void print_message(const std::string& print_msg);
    
    // Gets an integer input within a specified range from the user
    static int get_number_input(const std::string& print_msg,int start,int end);
    
    // Gets a string input from the user
    static std::string get_string_input(const std::string& print_msg);
    
    // Gets a boolean input from the user (accepts various formats like true/false, 1/0, yes/no)
    static bool get_bool_input(const std::string& print_msg);
    
    // Displays available gate types and returns user's choice as GateType enum
    static GateType select_gate();
    
    // Waits for user to press ENTER before continuing
    static void wait_for_enter();
    
    // Clears the console screen based on operating system
    static void clear_screen();
};

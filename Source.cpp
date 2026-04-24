#include "Source.h"

// Prompts user to select the state of the source (ON/OFF)
void Source::get_state()
{
    int choice;
    choice = User_Interface::get_number_input("\nSelect the state of the switch: \n[0]OFF\n[1]ON", 0, 1);
    if (choice == 0)
        input = 0;
    else if (choice == 1)
        input = 1;
}

// Sets the input state of the source directly
void Source::input_state(bool state)
{
    input = state;
}

// Sets the source ID
void Source::set_sourceid(const std::string& id)
{
    sourceid = id;
}

// GETTER: Returns the current input state of the source
bool Source::get_input_state() const
{
    return input;
}

// GETTER: Returns the source ID
const std::string& Source::get_sourceid() const
{
    return sourceid;
}

// GETTER: Returns whether the source is used in a gate operation
bool Source::get_used_status() const
{
    return isUsed;
}

// Sets the used status of the source (true if used in a gate operation, false otherwise)
void Source::Used_status(bool status)
{
    isUsed = status;
}

// Returns a formatted string with all the source details (ID, State, Used status)
std::string Source::display() const
{
    std::string state = input ? "ON" : "OFF";
    std::string used = isUsed ? "Yes" : "No";
    return "ID: " + sourceid + ", State: " + state + ", Used: " + used;
}
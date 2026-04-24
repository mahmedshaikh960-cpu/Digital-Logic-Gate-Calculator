#include "Calculator_System.h"
#include "User_Interface.h"
#include "Gate.h"
#include <string>
/***************************************************************************************************************************/

// Main run function: orchestrates the entire logic gate calculator workflow
void Calculator_System::run()
{
    int n = User_Interface::Display_welcome_screen();

    User_Interface::print_message("\nEnter the details for all the sources");

    for (int i = 0; i < n; ++i)
    {
        std::string id = User_Interface::get_string_input("Enter source ID for source " + std::to_string(i + 1) + ": ");
        bool state = User_Interface::get_bool_input("\nEnter the state of the gate : ");
        sources.push_back(std::make_unique<Source>(state, id, false));
    }

    // Main loop: allows user to perform multiple gate operations
    while (1)
    {
        User_Interface::clear_screen();
        std::vector<Source *> selected = select_sources();

        // Exit loop if user selects no sources (returns empty vector)
        if (selected.empty())
        {
            User_Interface::clear_screen();
            User_Interface::print_message("Thanks for choosing our calculator:))");
            User_Interface::wait_for_enter();
            return;
        }
            

        User_Interface::GateType gate = User_Interface::select_gate();

        switch (gate)
        {
        case User_Interface::AND:
        {
            std::vector<Source> inputs;
            for (auto *s : selected)
            {
                inputs.emplace_back(s->get_input_state(), s->get_sourceid(), s->get_used_status());
            }
            Source output = Gate::and_gate(inputs, "AND_OUTPUT");
            sources.push_back(std::make_unique<Source>(output.get_input_state(), output.get_sourceid(), false));
            break;
        }
        case User_Interface::OR:
        {
            std::vector<Source> inputs;
            for (auto *s : selected)
            {
                inputs.emplace_back(s->get_input_state(), s->get_sourceid(), s->get_used_status());
            }
            Source output = Gate::or_gate(inputs, "OR_OUTPUT");
            sources.push_back(std::make_unique<Source>(output.get_input_state(), output.get_sourceid(), false));
            break;
        }
        case User_Interface::NOT:
        {
            std::vector<Source> inputs;
            for (auto *s : selected)
            {
                inputs.emplace_back(s->get_input_state(), s->get_sourceid(), s->get_used_status());
            }
            Source output = Gate::not_gate(inputs, "NOT_OUTPUT");
            sources.push_back(std::make_unique<Source>(output.get_input_state(), output.get_sourceid(), false));
            break;
        }
        case User_Interface::NAND:
        {
            std::vector<Source> inputs;
            for (auto *s : selected)
            {
                inputs.emplace_back(s->get_input_state(), s->get_sourceid(), s->get_used_status());
            }
            Source output = Gate::nand_gate(inputs, "NAND_OUTPUT"); // Add the result as a new source to the sources vector
            sources.push_back(std::make_unique<Source>(output.get_input_state(), output.get_sourceid(), false));
            break;
        }
        case User_Interface::NOR:
        {
            // Convert pointers to Source objects for gate function
            std::vector<Source> inputs;
            for (auto *s : selected)
            {
                inputs.emplace_back(s->get_input_state(), s->get_sourceid(), s->get_used_status());
            }
            Source output = Gate::nor_gate(inputs, "NOR_OUTPUT");
            sources.push_back(std::make_unique<Source>(output.get_input_state(), output.get_sourceid(), false));
            break;
        }
        case User_Interface::XOR:
        {
            std::vector<Source> inputs;
            for (auto *s : selected)
            {
                inputs.emplace_back(s->get_input_state(), s->get_sourceid(), s->get_used_status());
            }
            Source output = Gate::xor_gate(inputs, "XOR_OUTPUT");
            sources.push_back(std::make_unique<Source>(output.get_input_state(), output.get_sourceid(), false));
            break;
        }
        case User_Interface::XAND:
        {
            std::vector<Source> inputs;
            for (auto *s : selected)
            {
                inputs.emplace_back(s->get_input_state(), s->get_sourceid(), s->get_used_status());
            }
            Source output = Gate::xand_gate(inputs, "XAND_OUTPUT");
            sources.push_back(std::make_unique<Source>(output.get_input_state(), output.get_sourceid(), false));
            break;
        }
        }
    }
}
/***************************************************************************************************************************/

// Displays all available sources and allows user to select sources for a gate operation
// Returns a vector of raw pointers to the selected sources
// If user enters -1, returns an empty vector to signal loop exit
std::vector<Source *> Calculator_System::select_sources()
{

    User_Interface::print_message("Available sources:");
    for (size_t i = 0; i < sources.size(); ++i)
    {
        std::string state = sources[i]->get_input_state() ? "ON" : "OFF";
        User_Interface::print_message(sources[i]->display());
    }

    int num_select = User_Interface::get_number_input("How many sources do you want to select? press -1 to exit (0-" + std::to_string(sources.size()) + ")", -1, static_cast<int>(sources.size()));

    std::vector<Source *> selected;

    if (num_select == -1)
    {
        return selected; // Return empty vector
    }

    for (int j = 0; j < num_select; ++j)
    {
        int idx = User_Interface::get_number_input("Select source " + std::to_string(j + 1) + " (1-" + std::to_string(sources.size()) + "): ", 1, static_cast<int>(sources.size())) - 1;
        sources[idx]->Used_status(true);
        selected.push_back(sources[idx].get());
    }

    return selected;
}
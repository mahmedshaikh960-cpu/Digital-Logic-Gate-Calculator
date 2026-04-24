#include "Gate.h"

//CHECKS WHETHER THE INPUT STATE OF ANY GATE IS FALSE
Source Gate::and_gate(const std::vector<Source>& sources, const std::string& outputId)
{
    bool result = !sources.empty();
    for (const auto& source : sources) {
        if (!source.get_input_state()) {
            result = false;
            break;
        }
    }
    return Source(result, outputId, false);
}
//CHECKS WHETHER THE INPUT STATE OF ANY GATT IS TRUE
/******************************************************************************************************************************************************** */
Source Gate::or_gate(const std::vector<Source>& sources, const std::string& outputId)
{
    bool result = false;
    for (const auto& source : sources) {
        if (source.get_input_state()) {
            result = true;
            break;
        }
    }
    return Source(result, outputId, false);
}
//VALIDATES THAT THE SOURCES VECTOR SHOULD CONTAIN ONLY ONE OBJECT RETURNS THE INVERSE OF THE INPUT STATE
/******************************************************************************************************************************************************** */
Source Gate::not_gate(const std::vector<Source>& sources, const std::string& outputId)
{
    bool result = false;
    if (sources.size() == 1) {
        result = !sources.front().get_input_state();
    }
    return Source(result, outputId, false);
}

/******************************************************************************************************************************************************** */
// RETURNS THE INVERSE OF THE AND RESULT OF ALL SOURCES
Source Gate::nand_gate(const std::vector<Source>& sources, const std::string& outputId)
{
    Source andResult = and_gate(sources, outputId);
    return Source(!andResult.get_input_state(), outputId, false);
}
/******************************************************************************************************************************************************** */

// RETURNS TRUE ONLY WHEN ALL SOURCES ARE FALSE
Source Gate::nor_gate(const std::vector<Source>& sources, const std::string& outputId)
{
    Source orResult = or_gate(sources, outputId);
    return Source(!orResult.get_input_state(), outputId, false);
}
/******************************************************************************************************************************************************** */

// RETURNS TRUE WHEN THERE ARE AN ODD NUMBER OF TRUE INPUTS
Source Gate::xor_gate(const std::vector<Source>& sources, const std::string& outputId)
{
    int trueCount = 0;
    for (const auto& source : sources) {
        if (source.get_input_state()) {
            ++trueCount;
        }
    }
    bool result = (trueCount % 2) == 1;
    return Source(result, outputId, false);
}
/******************************************************************************************************************************************************** */

// RETURNS TRUE WHEN THE NUMBER OF TRUE INPUTS IS EVEN
Source Gate::xand_gate(const std::vector<Source>& sources, const std::string& outputId)
{
    Source xorResult = xor_gate(sources, outputId);
    return Source(!xorResult.get_input_state(), outputId, false);
}
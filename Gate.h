#pragma once
#include <iostream>
#include <string>
#include <vector>
#include "Source.h"

class Gate
{
    public:
    static Source and_gate(const std::vector<Source>& sources, const std::string& outputId = "AND_OUTPUT");
    static Source or_gate(const std::vector<Source>& sources, const std::string& outputId = "OR_OUTPUT");
    static Source not_gate(const std::vector<Source>& sources, const std::string& outputId = "NOT_OUTPUT");
    static Source nand_gate(const std::vector<Source>& sources, const std::string& outputId = "NAND_OUTPUT");
    static Source nor_gate(const std::vector<Source>& sources, const std::string& outputId = "NOR_OUTPUT");
    static Source xor_gate(const std::vector<Source>& sources, const std::string& outputId = "XOR_OUTPUT");
    static Source xand_gate(const std::vector<Source>& sources, const std::string& outputId = "XAND_OUTPUT");
};
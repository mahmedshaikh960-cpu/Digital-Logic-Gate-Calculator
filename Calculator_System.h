#pragma once
#include <vector>
#include<iostream>
#include<memory>
#include "Source.h"
class Calculator_System
{

    protected:
    std::vector<std::unique_ptr<Source>> sources;

    public:
    void run();
    std::vector<Source*> select_sources ();

};
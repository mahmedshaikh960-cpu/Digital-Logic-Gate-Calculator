#pragma once
#include<string>
#include<iostream>
#include "User_Interface.h"
class Source
{
    private:
    bool input;
    std::string sourceid;
    bool isUsed;
    public:

    Source(bool i, const std::string& id, bool is = false)
        : input(i), sourceid(id), isUsed(is)
    {}

    void get_state();
    void input_state(bool state);
    void set_sourceid(const std::string& id);

    bool get_input_state() const;
    const std::string& get_sourceid() const;
    bool get_used_status() const;

    std::string display() const;

    void Used_status(bool status);

    ~Source()=default;
};
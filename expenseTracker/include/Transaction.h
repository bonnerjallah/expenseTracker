#pragma once

#include <iostream>
#include <string>

class Transaction{
    public:
        Transaction(const std::string& description, double amount)
            : description(description), amount(amount) {}

        std::string getDescription() const { return description; }
        double getAmount() const { return amount; }

    private:
        std::string description;
        double amount;
};
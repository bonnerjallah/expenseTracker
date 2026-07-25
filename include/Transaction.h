#pragma once

#include <string>
#include <vector>

struct Transaction
{
    int id;
    std::string description;
    double amount;
    std::string category;
    std::string date;
    std::string location;
};

void addTransaction(std::vector<Transaction>& transactions);
void listTransactions(const std::vector<Transaction>& transactions);
bool deleteTransaction(std::vector<Transaction>& transactions, int id);
#include <iostream>
#include <vector>
#include <string>
#include "Transaction.h"

bool searchTransactionById(const std::vector<Transaction>& transactions, int id) {
    for (const auto& transaction : transactions) {
        if (transaction.id == id) {
            std::cout << "Transaction found:\n";
            std::cout << "ID: " << transaction.id
                      << ", Description: " << transaction.description
                      << ", Amount: $" << transaction.amount
                      << ", Category: " << transaction.category
                      << ", Date: " << transaction.date
                      << ", Location: " << transaction.location
                      << std::endl;
            return true;
        }
    }
    std::cout << "Transaction with ID " << id << " not found.\n";
    return false;
}

void searchTransactionByDescription(const std::vector<Transaction>& transactions, const std::string& description) {
    bool found = false;
    for (const auto& transaction : transactions) {
        if (transaction.description.find(description) != std::string::npos) {
            std::cout << "Transaction found:\n";
            std::cout << "ID: " << transaction.id
                      << ", Description: " << transaction.description
                      << ", Amount: $" << transaction.amount
                      << ", Category: " << transaction.category
                      << ", Date: " << transaction.date
                      << ", Location: " << transaction.location
                      << std::endl;
            found = true;
        }
    }
    if (!found) {
        std::cout << "No transactions found with description containing \"" << description << "\".\n";
    }
}

void searchTransactionByCategory(const std::vector<Transaction>& transactions, const std::string& category) {
    bool found = false;
    for (const auto& transaction : transactions) {
        if (transaction.category == category) {
            std::cout << "Transaction found:\n";
            std::cout << "ID: " << transaction.id
                      << ", Description: " << transaction.description
                      << ", Amount: $" << transaction.amount
                      << ", Category: " << transaction.category
                      << ", Date: " << transaction.date
                      << ", Location: " << transaction.location
                      << std::endl;
            found = true;
        }
    }
    if (!found) {
        std::cout << "No transactions found in category \"" << category << "\".\n";
    }
}
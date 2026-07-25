#include "Expenses.h"
#include <fstream>
#include <iostream>

void saveTransactionsToFile(const std::vector<Transaction>& transactions, const std::string& filename) {
    std::ofstream outFile(filename);
    if (!outFile) {
        std::cerr << "Error opening file for writing: " << filename << std::endl;
        return;
    }

    for (const auto& transaction : transactions) {
        outFile << transaction.id << ","
                << transaction.description << ","
                << transaction.amount << ","
                << transaction.category << ","
                << transaction.date << ","
                << transaction.location << "\n";
    }
}

void loadTransactionsFromFile(std::vector<Transaction>& transactions, const std::string& filename) {
    std::ifstream inFile(filename);
    if (!inFile) {
        std::cerr << "Error opening file for reading: " << filename << std::endl;
        return;
    }

    transactions.clear();
    Transaction transaction;
    while (inFile >> transaction.id) {
        inFile.ignore(); // ignore the comma
        std::getline(inFile, transaction.description, ',');
        inFile >> transaction.amount;
        inFile.ignore();

        std::getline(inFile, transaction.category, ',');
        std::getline(inFile, transaction.date, ',');
        std::getline(inFile, transaction.location);
        transactions.push_back(transaction);
    }
}
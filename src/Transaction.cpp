#include "Transaction.h"
#include <iostream>
#include <algorithm>

void addTransaction(std::vector<Transaction>& transactions) {
    Transaction newTransaction;
    std::cout << "Enter transaction ID: ";
    std::cin >> newTransaction.id;
    std::cin.ignore(); // Ignore the newline character left in the buffer
    std::cout << "Enter description: ";
    std::getline(std::cin, newTransaction.description);
    std::cout << "Enter amount: ";
    std::cin >> newTransaction.amount;
    std::cin.ignore(); // Ignore the newline character left in the buffer
    std::cout << "Enter category: ";
    std::getline(std::cin, newTransaction.category);
    std::cout << "Enter date (YYYY-MM-DD): ";
    std::getline(std::cin, newTransaction.date);
    std::cout << "Enter location: ";
    std::getline(std::cin, newTransaction.location);

    transactions.push_back(newTransaction);
}

void listTransactions(const std::vector<Transaction>& transactions) {
    std::cout << "Transactions:\n";
    for (const auto& transaction : transactions) {
        std::cout << "ID: " << transaction.id
                  << ", Description: " << transaction.description
                  << ", Amount: $" << transaction.amount
                  << ", Category: " << transaction.category
                  << ", Date: " << transaction.date
                  << ", Location: " << transaction.location
                  << std::endl;
    }
}

bool deleteTransaction(std::vector<Transaction>& transactions, int id) {
    const auto originalSize = transactions.size();

    auto it = std::remove_if(
        transactions.begin(),
        transactions.end(),
        [id](const Transaction& transaction) {
            return transaction.id == id;
        }
    );

    transactions.erase(it, transactions.end());

    return transactions.size() < originalSize;
}
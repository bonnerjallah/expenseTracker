#include <iostream>
#include <vector>
#include "Transaction.h"
#include "Expenses.h"
#include "SearchTransaction.h"

int main() {
    
    std::vector<Transaction> transactions;

    addTransaction(transactions);
    listTransactions(transactions);

    saveTransactionsToFile(transactions, "transactions.txt");
    loadTransactionsFromFile(transactions, "transactions.txt");

    return 0;
    
}
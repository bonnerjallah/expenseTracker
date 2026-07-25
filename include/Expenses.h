#pragma once
#include <vector>
#include <string>
#include "Transaction.h"

void saveTransactionsToFile(const std::vector<Transaction>& transactions, const std::string& filename);
void loadTransactionsFromFile(std::vector<Transaction>& transactions, const std::string& filename);
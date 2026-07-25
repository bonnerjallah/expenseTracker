#pragma once

bool searchTransactionById(const std::vector<Transaction>& transactions, int id);

void searchTransactionByDescription(const std::vector<Transaction>& transactions, const std::string& description);

void searchTransactionByCategory(const std::vector<Transaction>& transactions, const std::string& category);
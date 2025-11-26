#pragma once
#include <vector>
#include <string>
#include <functional>   
#include "structs.h"


long long measure(std::function<void()> func);

void readInput(const std::string& filename, std::vector<Key>& data);

void writeOutput(const std::string& filename, const std::vector<Key>& data, long long elapsed);

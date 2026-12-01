// here i describe the program used for logging the input and delete

#pragma once
#include "../common/types.hpp"
#include <fstream>
#include <string>
#include<cstdint>

class logger{
private:
std::ofstream logfile;
std::uint64_t sequenceNumber;
public:
explicit logger(const String& filename);
~logger();
void loginsert(const String& id,const Vector& vec);
void logdelete(const String& id);
std::uint64_t getCurrentSequence() const;
logger(const logger&) = delete;
logger& operator=(const logger&) = delete;
logger(logger&&) = delete;
logger& operator=(logger&&) = delete;
};
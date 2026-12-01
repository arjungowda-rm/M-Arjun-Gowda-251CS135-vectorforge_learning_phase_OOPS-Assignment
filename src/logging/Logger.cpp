//here i define the logger class

#include "../../include/logging/Logger.hpp"
#include<stdexcept>
#include <fstream>
#include <sstream>

//helper to find the last sequence number from the log file
std::uint64_t findLastSequenceNumber(const String& filename){   
    std::ifstream file(filename);
    if (!file.is_open()) {
        throw std::runtime_error("Failed to open log file");
    }
    std::uint64_t lastSequenceNumber = 0;
    std::string line;
    while (std::getline(file, line)) {
        std::istringstream iss(line);
        std::uint64_t seqNum;
        if (iss >> seqNum) {
            lastSequenceNumber = seqNum;
        }
    }
    file.close();
    return lastSequenceNumber;
}

//constructor
logger::logger(const String& filename):sequenceNumber(findLastSequenceNumber(filename)){
    logfile.open(filename,std::ios::app);
if (!logfile.is_open())throw std::runtime_error("Failed to open log file");
}
//destructor
logger::~logger(){
    if(logfile.is_open())logfile.close();
}
//the insert funcytion
void logger::loginsert(const String& id,const Vector& vec){
    logfile<<++sequenceNumber<<" INSERT "<<id;
    for (float val:vec){
        logfile<<" "<<val;
    }
    logfile<<'\n';
    logfile.flush();
}
//the delete funclion
void logger::logdelete(const String& id){
    logfile<<++sequenceNumber<<" DELETE "<<id<<'\n';
    logfile.flush();
}
//to find the ongoing sequence number;
std::uint64_t logger::getCurrentSequence()const{
 return sequenceNumber;
}
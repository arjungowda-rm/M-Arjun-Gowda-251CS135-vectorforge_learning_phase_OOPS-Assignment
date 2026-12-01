//here i define the logger class

#include "include\logging\Logger.hpp"
#include<stdexcept>
//constructor
logger::logger(const String& filename):sequenceNumber(0){
    logfile.open(filename,std::ios::app);
if (!logfile.is_open())throw std::runtime_error("Failed to open log file");
}
//destructor
logger::~logger(){
    if(logfile.is_open())logfile.close();
}
//the insert funcytion
void logger::loginsert(const String& id,const Vector& vec){
    logfile<<++sequenceNumber<<" ISERT "<<id;
    for (float val:vec){
        logfile<<" "<<val;
    }
    logfile<<std::endl;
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
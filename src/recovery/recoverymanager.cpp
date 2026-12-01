//defining the recoverymanager
#include "../../include/recovery/recoverymanager.hpp"
#include <fstream>
#include <sstream>
#include<stdexcept>
void recoverymanager::recover(const String& filename,VectorStore& store)const{
    std::ifstream file(filename);
    if(!file.is_open())throw std::runtime_error("failed to open file");
    String line;
    while(std::getline(file,line)){
        if(line.empty())continue;
        std::istringstream iss(line);
        std::uint64_t seqnum;
        String opp;
        String id;
        iss>>seqnum>>opp>>id;
        if (opp=="INSERT"){
            Vector vec;
            float value;
            while (iss>>value)
            {
                vec.push_back(value);
            }
            store.insert(id,vec);
        }
        else if (opp=="DELETE"){
            store.erase(id);
        }
        else{
            throw std::runtime_error("Unknown operation in log file");
        }
    }
}
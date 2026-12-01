
//defining the cli

#include "../../include/cli/cli.hpp"
#include <iostream>
#include<sstream>
#include<vector>

//constructor

cli::cli(vectorengine& engine):engine(engine){}

//the main run function

void cli::run(){
    std::string line;
    while(true){
        std::getline(std::cin,line);
        if (line.empty())continue;
        std::istringstream iss(line);
        std::string command;
        iss>>command;

        //INSERTION

        if (command=="INSERT"){
            std::string id;
            iss>>id;
            Vector vec;
            float value;
            while(iss>>value){
                vec.push_back(value);
            }
            engine.insert(id,vec);
        }

        //deletion

        else if (command=="DELETE"){
            std::string id;
            iss>>id;
            engine.erase(id);
        }

        //search

        else if (command == "SEARCH"){
            std::string metricname;
            std::size_t k;
            iss>>metricname>>k;
            Vector query;
            float val;
            while (iss>>val)query.push_back(val);
            auto results =engine.search(query,k,metricname);
             for(const auto& result:results)
            {
                std::cout<<result.id<<" "<<result.score<< "\n";
            }
        }

        //recover from log
        
        else if(command=="RECOVER"){
            engine.recover();
        }

        //exit

        else if(command=="EXIT"){
            break;
        }

        //default

        else std::cout<<"Unknown command\n";

    }
}
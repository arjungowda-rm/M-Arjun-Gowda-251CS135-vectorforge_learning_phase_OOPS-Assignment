
//defining the cli

#include "../../include/cli/cli.hpp"
#include <iostream>
#include<sstream>
#include<vector>

//constructor

cli::cli(vectorengine& engine):engine(engine),metricname("l2"){}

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

        //setting metric

        else if (command=="SET_METRIC"){
            iss>>metricname;
        }

        //search

        else if (command == "SEARCH"){
            std::size_t k;
            iss>>k;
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

        else if(command=="QUIT"){
            break;
        }

        //default

        else std::cout<<"Unknown command\n";

    }
}
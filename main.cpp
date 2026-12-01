//the heart of the program, the main function
#include "include/cli/cli.hpp"
#include "include/engine/VectorEngine.hpp"

#include <iostream>

int main()
{
    std::size_t dimension;
    std::string logfilename;
    std::cout
        << "Enter the dimension of the vectors: ";
    std::cin>>dimension;
    std::cout<<"Enter the log filename: ";
    std::cin>>logfilename;
    vectorengine engine(dimension,logfilename);
    cli interface(engine);
    interface.run();
    return 0;
}
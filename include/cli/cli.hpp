//this programe declare the cli interface that will be later used in main
#pragma once
#include<string>
#include "engine/VectorEngine.hpp"
class cli{
    private:
    vectorengine& engine;
    String metricname;
    public:
    cli(vectorengine& engine);
    void run();
};
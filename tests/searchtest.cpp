#include "searchtest.hpp"
#include <iostream>
#include "../include/stotrage/VectorStore.hpp"
#include "../include/search/SearchEngine.hpp"
#include "../include/distance/L2Distance.hpp"
#include "../include/search/SearchObserver.hpp"
#include<cmath>
bool SearchTests::run()
{
    bool passed = true;

    //create a vector store with 25 vectors of dimension 2

    VectorStore store(2);
    for(int i = 1; i <= 25; i++)
    {
        store.insert("v"+std::to_string(i),{static_cast<float>(i),static_cast<float>(i)});
    }
    SearchEngine search;

    //search for the top-3 and top-5 matches for the query vector {1,1} using L2Distance metric

    L2Distance metric;
    SearchTrace trace;
    auto top3 =search.topk({1,1},3,store,metric,&trace);
    if(top3.size()!=3 || trace.getSteps().size()!=25)
    {
        passed=false;
    }
    if(top3[0].id!="v1" || top3[1].id!="v2" || top3[2].id!="v3")
    {
        passed=false;
    }
    auto top5=search.topk({1,1},5,store,metric,&trace);
    if(top5.size()!=5 || trace.getSteps().size()!=25)
    {
        passed=false;
    }
    if(top5[0].id!="v1" || top5[1].id!="v2" || top5[2].id!="v3" || top5[3].id!="v4" || top5[4].id!="v5")
    {
        passed=false;
    }
    // std::cout << "Visited vectors:\n";
    // for (const auto& step : trace.getSteps()) {
    // std::cout << step.id << " distance=" << step.distance << '\n';
    // }
    return passed;
}
#include "edgecasetests.hpp"
#include "../include/stotrage/VectorStore.hpp"
#include "../include/search/SearchEngine.hpp"
#include "../include/distance/L2Distance.hpp"
bool EdgeCaseTests::run()
{
    SearchEngine search;
    L2Distance metric;
    VectorStore store(3);

    // Test searching an empty engine

    auto results =search.topk({1,2,3},5,store,metric);
    if(!results.empty())
    {
        return false;
    }

    // Test k = 0

    try{
        store.insert("bad",{1,2});
        return false;
    }
    catch(...)
    {}

    // Test k larger than the number of stored vectors

    store.insert("v1",{1,2,3});
    auto results2=search.topk({1,2,3},5,store,metric);
    if(results2.size()!=1 || results2[0].id!="v1")
    {
        return false;
    }


    // Test mismatched vector dimensions

    try{
        search.topk({1,2},1,store,metric);
        return false;
    }
    catch(...)
    {}

    // Test deleting an ID that does not exist

    try{
        store.erase("does_not_exist");
        return false;
    }
    catch(...)
    {}

    return true;
}
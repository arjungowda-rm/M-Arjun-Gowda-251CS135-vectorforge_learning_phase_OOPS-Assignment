//now this is the entire engine of the vector store it catters for storage logging recovery and etc this is my way of using composition over inheritance

//holy header files
#pragma once
#include<memory>
#include<string>
#include<vector>
#include "../common/types.hpp"
#include "../distance/IDistanceMetric.hpp"
#include "../logging/Logger.hpp"
#include "../recovery/recoverymanager.hpp"
#include "../search/SearchEngine.hpp"
#include "../search/SearchResult.hpp"
#include "../stotrage/VectorStore.hpp"

//the holy class declaration
class vectorengine{
    private:
    VectorStore store;
    SearchEngine searchengine;
    logger logger;
    recoverymanager recoverymanager;
    std::unique_ptr<IDistanceMetric> metric;
    String logfilename;
    public:
    vectorengine(std::size_t dimension,const String& metricname,const String filename);
    void insert(const String& id,const Vector& vec);
    void erase(const String& id);
    std::vector<SearchResult>search(const Vector& query,std::size_t k)const;
    void recover();
    void setmetric(const String& metricname);
};
//declaring the search engine
#pragma once
#include "../common/types.hpp"
#include "../stotrage/VectorStore.hpp"
#include "../distance/IDistanceMetric.hpp"
#include "../search/SearchResult.hpp"
#include<vector>
class SearchEngine{
    public:
    std::vector<SearchResult> topk(const Vector& query,
    std::size_t k,const VectorStore& store,const IDistanceMetric& metric)const;
};
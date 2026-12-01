//definiing the search algorithm 

#include "../../include/search/SearchEngine.hpp"
#include<algorithm>
#include<stdexcept>
std::vector<SearchResult> SearchEngine::topk(const Vector& query,size_t k,const VectorStore& store,const IDistanceMetric& metric,ISearchObserver* observer)const{
    if(store.size()==0){
        return {};
    }
    if (query.size()!=store.getdimension()){
        throw std::invalid_argument("Query dimension mismatch");
    }
    if(k == 0)
    {
        return {};
    }
    std::vector<SearchResult> results;
    for (const auto& pair : store.getAll()){
        double score = metric.compute(pair.second, query);
        if(observer){
            observer->onVisit(pair.first,score);
        }
        results.push_back({pair.first,score});
    }
    std::sort(results.begin(),results.end(),[](const SearchResult& a,const SearchResult& b){return a.score<b.score;});
    if (k<results.size()){
        results.resize(k);
    }
    return results;
}
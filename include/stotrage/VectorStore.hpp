// This program is used to declare the basic vector store class so that the definitions remain changable and can be used in other files it is defined seperately.
#pragma once
#include "../common/types.hpp"
#include<unordered_map>
class VectorStore{
private:
    std::unordered_map<String,Vector> store;
public:
    void insert(const String& id,const Vector& vec);
    void erase(const String& id);
    bool contains(const String& id) const;
    const std::unordered_map<String,Vector>& getAll() const;
    std::size_t size() const;
};

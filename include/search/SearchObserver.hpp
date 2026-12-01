//this program is for the bonus part of the assignment 

#pragma once

#include "../common/types.hpp"
#include <vector>

struct SearchStep {
    String id;
    double distance;
};

class ISearchObserver {
public:
    virtual ~ISearchObserver() = default;

    virtual void onVisit(const String& id, double distance) = 0;
};

class SearchTrace final : public ISearchObserver {
private:
    std::vector<SearchStep> steps;

public:
    void onVisit(const String& id, double distance) override {
        steps.push_back({id, distance});
    }

    const std::vector<SearchStep>& getSteps() const {
        return steps;
    }

    void clear() {
        steps.clear();
    }
};
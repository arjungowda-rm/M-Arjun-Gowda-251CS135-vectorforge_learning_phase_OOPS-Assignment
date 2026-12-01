// Edge cases work safely: searching an empty engine, k = 0, k larger than the number of stored vectors, mismatched vector dimensions, and deleting an ID that does not exist

#pragma once

class EdgeCaseTests{
public:
    static bool run();
};
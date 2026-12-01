//Crash recovery works: insert 5 vectors, delete 2, destroy the engine, create a
// new engine using the same log file, run recovery, and verify the search results
// are identical.

#pragma once

class RecoveryTests{
public:
    static bool run();
};
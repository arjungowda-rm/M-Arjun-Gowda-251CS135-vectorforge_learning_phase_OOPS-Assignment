cmake_minimum_required(VERSION 3.16)

project(VectorForge)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(include)

add_executable(
    VectorForge

    main.cpp

    src/storage/vectorstore.cpp

    src/distance/L2Distance.cpp
    src/distance/CosineDistance.cpp
    src/distance/DotProductDistance.cpp
    src/distance/distance.cpp

    src/search/SearchEngine.cpp

    src/logging/Logger.cpp

    src/recovery/recoverymanager.cpp

    src/engine/VectorEngine.cpp

    src/cli/cli.cpp
)

add_executable(
    VectorForgeTests

    tests/testrunner.cpp

    tests/distancetests.cpp
    tests/searchtest.cpp
    tests/updatedeletetests.cpp
    tests/edgecasetests.cpp
    tests/recoverytests.cpp

    src/storage/vectorstore.cpp

    src/distance/L2Distance.cpp
    src/distance/CosineDistance.cpp
    src/distance/DotProductDistance.cpp
    src/distance/distance.cpp

    src/search/SearchEngine.cpp

    src/logging/Logger.cpp

    src/recovery/recoverymanager.cpp

    src/engine/VectorEngine.cpp
)
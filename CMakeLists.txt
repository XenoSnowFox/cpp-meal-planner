cmake_minimum_required(VERSION 3.24)

project(cpp-meal-planner VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_library(meal_planner
    src/meal_planner.cpp
)

target_include_directories(meal_planner
    PUBLIC
        "${CMAKE_CURRENT_SOURCE_DIR}/include"
)

add_executable(meal_planner_app
    src/main.cpp
)

set_target_properties(meal_planner_app PROPERTIES
    OUTPUT_NAME meal-planner
)

target_link_libraries(meal_planner_app
    PRIVATE
        meal_planner
)

include(CTest)

if(BUILD_TESTING)
    include(FetchContent)

    set(DOCTEST_NO_INSTALL ON CACHE BOOL "Skip doctest installation" FORCE)
    FetchContent_Declare(doctest
        GIT_REPOSITORY https://github.com/doctest/doctest.git
        GIT_TAG v2.4.12
        GIT_SHALLOW TRUE
    )
    FetchContent_MakeAvailable(doctest)

    add_executable(meal_planner_tests
        tests/meal_planner.cpp
    )

    target_link_libraries(meal_planner_tests
        PRIVATE
            meal_planner
            doctest::doctest_with_main
    )

    add_test(NAME meal_planner_tests COMMAND meal_planner_tests)
endif()

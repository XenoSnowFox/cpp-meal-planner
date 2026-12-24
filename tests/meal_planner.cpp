#include "meal_planner/meal_planner.hpp"

#include <ostream>

#include <doctest/doctest.h>

TEST_CASE("application name is available")
{
    CHECK(meal_planner::application_name() == "Meal Planner");
}

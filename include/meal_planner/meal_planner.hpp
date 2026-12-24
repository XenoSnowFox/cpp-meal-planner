#pragma once

#include <string_view>

namespace meal_planner {

/**
 * Returns the application's display name.
 *
 * @return A string view backed by static storage.
 */
std::string_view application_name() noexcept;

}

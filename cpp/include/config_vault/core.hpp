#pragma once
#include <cmath>
#include <cstddef>
#include <string>
namespace config_vault {
enum class Kind { String, Integer, Number, Boolean };
struct Rule { Kind kind; double minimum; double maximum; std::size_t min_length; std::size_t max_length; bool bounded; };
inline bool valid(const Rule& r, Kind actual, double number, const std::string& text) {
 if (r.kind != actual) return false;
 if (actual == Kind::String) return text.size() >= r.min_length && text.size() <= r.max_length;
 if (actual == Kind::Boolean) return true;
 if (!std::isfinite(number)) return false;
 if (actual == Kind::Integer && std::floor(number) != number) return false;
 return !r.bounded || (number >= r.minimum && number <= r.maximum);
}
}

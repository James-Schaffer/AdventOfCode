#ifndef ADVENTOFCODE_TYPE_SIGNATURES
#define ADVENTOFCODE_TYPE_SIGNATURES
#include <functional>
#include <map>

using func = std::function<std::string(const std::string)>;
using solution_map = std::map<int, std::map<int, func>>;

#endif //ADVENTOFCODE_TYPE_SIGNATURES
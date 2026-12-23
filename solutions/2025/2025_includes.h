#ifndef ADVENTOFCODE_2025_INCLUDES
#define ADVENTOFCODE_2025_INCLUDES
#include <map>
#include "../type_signatures.h"

#include "./Day1_1.h"
#include "./Day1_2.h"
#include "./Day2_1.h"
#include "./Day2_2.h"
#include "./Day3_1.h"
#include "./Day3_2.h"
#include "./Day4_1.h"
#include "./Day4_2.h"
#include "./Day5_1.h"
#include "./Day5_2.h"
#include "./Day6_1.h"
#include "./Day6_2.h"
#include "./Day7_1.h"
#include "./Day7_2.h"
#include "./Day8_1.h"
#include "./Day8_2.h"

inline solution_map solution_map_2025 = {
    { 1, { {1, solution_2025_1_1::run}, {2, Day1_2::run} } },
    { 2, { {1, Day2_1::run}, {2, Day2_2::run} } },
    { 3, { {1, Day3_1::run}, {2, Day3_2::run} } },
    { 4, { {1, Day4_1::run}, {2, Day4_2::run} } },
    { 5, { {1, Day5_1::run}, {2, Day5_2::run} } },
    { 6, { {1, Day6_1::run}, {2, Day6_2::run} } },
    { 7, { {1, Day7_1::run}, {2, Day7_2::run} } },
    { 8, { {1, Day8_1::run}, {2, Day8_2::run} } }
};

#endif //ADVENTOFCODE_2025_INCLUDES
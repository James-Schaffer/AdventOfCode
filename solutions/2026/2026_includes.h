#ifndef ADVENTOFCODE_2026_INCLUDES
#define ADVENTOFCODE_2026_INCLUDES
#include <map>
#include "../type_signatures.h"

#include "./solution_2026_1_1.h"
#include "./solution_2026_1_2.h"
#include "./solution_2026_2_1.h"
#include "./solution_2026_2_2.h"

inline solution_map solution_map_2026 = {
	{1, { {1, solution_2026_1_1::run}, {2, solution_2026_1_2::run} }},
	{2, { {1, solution_2026_2_1::run}, {2, solution_2026_2_2::run} }}
};

#endif //ADVENTOFCODE_2026_INCLUDES
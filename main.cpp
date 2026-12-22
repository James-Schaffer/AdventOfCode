#include <iostream>
#include <fstream>
#include <format>

// Solutions
#include "solutions/type_signatures.h"
#include "solutions/2025/2025_includes.h"
#include "solutions/2026/2026_includes.h"

inline std::map<int, solution_map> solution_years = {
	{ 2025, solution_map_2025 },
	{ 2026, solution_map_2026 }
};
int main(int argc, char *argv[]) {
	std::cout << "test_01" << std::endl;

	int year, day, part;
	std::string filepath;

	if (argc >= 5) {
		year    = std::stoi(argv[1]);
		day     = std::stoi(argv[2]);
		part    = std::stoi(argv[3]);
		filepath= argv[4];
	} else {
		std::cout << "Input as 'year day part filename' [example=0, real=1]\n > ";
		std::cin >> year >> day >> part >> filepath;
	}

	try {

        std::cout 
			<< solution_years[year][day][part]( std::format("./inputData/{}", filepath) )
			<< std::endl;
    } catch (const std::invalid_argument &) {
        std::cerr << "Arguments must be integers\n";
        return 1;
    } catch (const std::out_of_range &) {
        std::cerr << "Argument out of range\n";
        return 1;
    }

	// switch (DAY) {
	// 	case 1:
	// 		// Day 1
	// 		std::cout << "Day 1 : " << std::endl;
	// 		std::cout << Day1_1::run("./inputData/Day1.txt") << std::endl;
	// 		std::cout << Day1_2::run("./inputData/Day1.txt") << std::endl;
	// 		std::cout << std::endl;
	// 		break;
	// 	case 2:
	// 		// Day 2
	// 		std::cout << "Day 2 : " << std::endl;
	// 		std::cout << Day2_1::run("./inputData/Day2.txt") << std::endl;
	// 		std::cout << Day2_2::run("./inputData/Day2.txt") << std::endl;
	// 		std::cout << std::endl;
	// 		break;
	// 	case 3:
	// 		// Day 3
	// 		std::cout << "Day 3 : " << std::endl;
	// 		std::cout << Day3_1::run("./inputData/Day3.txt") << std::endl;
	// 		std::cout << Day3_2::run("./inputData/Day3.txt") << std::endl;
	// 		std::cout << std::endl;
	// 		break;
	// 	case 4:
	// 		// Day 4
	// 		std::cout << "Day 4 : " << std::endl;
	// 		std::cout << Day4_1::run("./inputData/Day4.txt") << std::endl;
	// 		std::cout << Day4_2::run("./inputData/Day4.txt") << std::endl;
	// 		break;
	// 	case 5:
	// 		// Day 5
	// 		std::cout << "Day 5 : " << std::endl;
	// 		std::cout << Day5_1::run("./inputData/Day5.txt") << std::endl;
	// 		std::cout << Day5_2::run("./inputData/Day5.txt") << std::endl;
	// 		break;
	// 	case 6:
	// 		// Day 6
	// 		std::cout << "Day 6 : " << std::endl;
	// 		std::cout << Day6_1::run("./inputData/Day6.txt") << std::endl;
	// 		std::cout << Day6_2::run("./inputData/Day6.txt") << std::endl;
	// 		break;
	// 	case 7:
	// 		// Day 7
	// 		std::cout << "Day 7 : " << std::endl;
	// 		std::cout << Day7_1::run("./inputData/Day7.txt") << std::endl;
	// 		std::cout << Day7_2::run("./inputData/Day7.txt") << std::endl;
	// 		break;
	// 	case 8:
	// 		// Day 8
	// 		std::cout << "Day 8 : " << std::endl;
	// 		std::cout << Day8_1::run("./inputData/Day8.txt") << std::endl;
	// 		std::cout << Day8_2::run("./inputData/Day8.txt") << std::endl;
	// 		break;
	// 	default:
	// 		std::cout << "Day " << DAY << " not implemented";
	// 		break;
	// }

	return 0;
}

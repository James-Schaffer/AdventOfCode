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
	int year, day, part;
	std::string filepath;

	if (argc >= 5) {
		year    = std::stoi(argv[1]);
		day     = std::stoi(argv[2]);
		part    = std::stoi(argv[3]);
		filepath= argv[4];
	} else {
		std::cout << "Input as 'year day part filename'\n > ";
		std::cin >> year >> day >> part >> filepath;
	}

	try {
		std::cout
			<< solution_years[year][day][part]( std::format("./inputData/{}", filepath) )
			<< std::endl;
    } catch (const std::invalid_argument &) {
        std::cerr << "Invalid argument\n";
        return 1;
    } catch (const std::out_of_range &) {
        std::cerr << "Argument out of range\n";
        return 1;
    }

	return 0;
}

// Created by James Schaffer on 22/12/2026.

#include "solution_2026_1_1.h"

#include <algorithm>
#include <map>
#include <fstream>

std::string solution_2026_1_1::run(const std::string &inputFile_dir) {
	std::ifstream inputFile(inputFile_dir);

	std::map<int, int> counts = {};
	int current;

	for (std::string line; std::getline(inputFile, line);) {
		current = std::stoi(line);

		if (counts.count(current) == 1) {
			counts[current]++;
		} else {
			counts[current] = 1;
		}
	}

	int highest[3] = {-1, -1, -1};
	int smallest = 0;

	for (std::map<int, int>::iterator it = counts.begin(); it != counts.end(); it++) {
		if (highest[smallest]==-1 || it->second > counts[highest[smallest]]) {
			highest[smallest] = it->first;

			// New smallest
			for (int i=0; i<3; i++) {
				if (highest[i]==-1 || counts[highest[i]] < counts[highest[smallest]]) {
					smallest = i;
					break;
				}
			}
		}
	}

	int solution = highest[0] * highest[1] * highest[2];

	inputFile.close();
	return std::to_string(solution);
};

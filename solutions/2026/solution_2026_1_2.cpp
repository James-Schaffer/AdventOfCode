// Created by James Schaffer on 22/12/2026.

#include "solution_2026_1_2.h"

#include <algorithm>
#include <map>
#include <fstream>
#include <limits>

std::string solution_2026_1_2::run(const std::string &inputFile_dir) {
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

	int lowest[3] = {-1, -1, -1};
	int biggest = 0;

	for (std::map<int, int>::iterator it = counts.begin(); it != counts.end(); it++) {
		if (lowest[biggest]==-1 || it->second < counts[lowest[biggest]]) {
			lowest[biggest] = it->first;

			// New smallest
			for (int i=0; i<3; i++) {
				if (lowest[i]==-1) {
					biggest = i;
					break;
				}
				if (counts[lowest[i]] > counts[lowest[biggest]]) {
					biggest = i;
				}
			}
		}
	}

	int solution = lowest[0] * lowest[1] * lowest[2];

	inputFile.close();
	return std::to_string(solution);
};

// Created by James Schaffer on 23/12/2026.

#include "solution_2026_2_2.h"

#include <map>
#include <fstream>

inline std::map<char, int> map_char_to_int = {
	{'r', 0},
	{'o', 1},
	{'y', 2},
	{'g', 3},
	{'b', 4},
	{'v', 5}
};

std::string solution_2026_2_2::run(const std::string &inputFile_dir) {
	std::ifstream inputFile(inputFile_dir);

	std::string line;
	std::getline(inputFile, line);

	std::map<char, int> count;

	for (char c : line) {
		count[c]++;
	}


	std::string sortedLine;

	for (char c : {'r', 'v', 'b', 'g', 'y', 'o'}) {
		for (int i=0; i < count[c]; i++) {
			sortedLine.push_back(c);
		}
	}

	char last = 'r'; // starts on red
	int dist = 0;

	for (char c : sortedLine) {
		if (c==last) {
			dist += 6;
		} else if (map_char_to_int[c] > map_char_to_int[last]) {
			dist += map_char_to_int[c] - map_char_to_int[last];
		} else {
			dist += (6 - map_char_to_int[last]) + map_char_to_int[c];
		}
		last = c;
	}

	inputFile.close();
	return std::to_string(dist);
}
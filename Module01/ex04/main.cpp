
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

int	main(int ac, char **av) {
	if (ac != 4) {
		std::cout << "Usage: ./sed <filename> <s1> <s2>." << std::endl;
		return 1;
	}

	std::string		filename = av[1];
	std::string		s1 = av[2];
	std::string		s2 = av[3];

	if (s1.empty()) {
		std::cout << "Error: The string to be replaced cannot be empty."
				<< std::endl;
		return 1;
	}

	std::ifstream	inputFile(filename.c_str());

	if (!inputFile.is_open()) {
		std::cout << "Error: Could not open input file." << std::endl;
		return 1; 
	}

	std::string		outputFilename = filename + ".replace";
	std::ofstream	outputFile(outputFilename.c_str());
	if (!outputFile.is_open()) {
		std::cout << "Error: Could not create output file." << std::endl;
		inputFile.close();
		return 1;
	}

	std::stringstream	buffer;
	buffer << inputFile.rdbuf();
	std::string			content = buffer.str();
	size_t				pos = content.find(s1);
	while (pos != std::string::npos) {
		content.erase(pos, s1.length());
		content.insert(pos, s2);
		pos = content.find(s1, pos + s2.length());
	}
	outputFile << content;
	return 0;
}

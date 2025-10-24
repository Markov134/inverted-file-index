//
// Created by Steph on 10/23/2025.
//

#include "InvertedFileIndex.h"

#include <iostream>
#include <string>

std::string CleanString(std::string& word) {
    std::string cleaned;
    for (char c : word) {
        if (isalpha(c) || isspace(c) || c == '-') {
            cleaned += tolower(c);
        }
    }
    return cleaned;
}

void InvertedFileIndex(std::string& word) {
    std::map<std::string, std::vector<int>> map;
    std::string clean = CleanString(word);
    std::stringstream ss(clean);
    std::vector<std::string> tokens;
    std::string token;

    while (getline(ss, token, ' ')) {
        if (!token.empty()) {
            tokens.push_back(token);
        }
    }

    for (int i = 0; i < tokens.size(); i++) {
        map[tokens[i]].push_back(i);
    }

//This part of the code is commented out because when benchmarking
//It Makes it harder to see the Seconds it took. Feel free to uncomment to see results

    /*
    for (auto it = map.begin(); it != map.end(); it++) {
        std::cout << '\"' << it->first << "\" : [";

        for (int i = 0; i < it->second.size(); i++) {
                std::cout << it->second[i];
            if (i != it->second.size() - 1) {
                std::cout << ", ";
            }
        }

        std::cout << "]" << std::endl;
    }

    std::ofstream FileOut("Documents/Meditations.IFI");

    if (!FileOut.is_open()) {
        std::cout << "File could not be opened" << std::endl;
        throw std::invalid_argument("File could not be opened");
    }

    for (auto it = map.begin(); it != map.end(); it++) {
        FileOut << '\"' << it->first << "\" : [";

        for (int i = 0; i < it->second.size(); i++) {
            FileOut << it->second[i];
            if (i != it->second.size() - 1) {
                FileOut << ", ";
            }
        }
        FileOut << "]" << std::endl;
    }

    FileOut.close();
    */
}
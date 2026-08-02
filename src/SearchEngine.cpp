#include "Config.hpp"
#include <string>
#include <stdexcept>
#include <iostream>
#include <fstream>
#include "SearchEngine.hpp"


SearchResult SearchEngine::search(const Config& config){
    SearchResult result;
    std::ifstream filein(config.filepath);
    std::string line;
    
    if(!filein){
    throw std::runtime_error("Cannot open file: " + config.filepath);
    }   

    while (std::getline(filein, line)) {

            if(line.find(config.pattern) != std::string::npos){
            std::cout << line << std::endl;
            result.matching_lines.push_back(line);
        }
        
    }

    result.matches = result.matching_lines.size();

    return result;
}
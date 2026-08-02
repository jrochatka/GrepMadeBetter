#include "Config.hpp"
#include "ArgumentParser.hpp"
#include <string>
#include <stdexcept>
#include <iostream>

Config ArgumentParser::parse(int argc, const char** argv){
    Config config;

    if( argc == 1){
        showHelp();
        std::exit(0);
    }
    if(argc < 3){
       throw std::runtime_error("Too few arguments");
    
    }else{ 
        config.pattern = argv[1];
        config.filepath = argv[2];
    }

    for (int i = 3; i < argc; i++) {
    std::string arg = argv[i];

        if (arg == "-n") {
            config.case_sensitive = false;
        }
    }
    
    return config;
}

void ArgumentParser::showHelp(){
    std::cout << R"ASCII(
   _____                __  __           _      ____       _   _            
  / ____|              |  \/  |         | |    |  _ \     | | | |           
 | |  __ _ __ ___ _ __ | \  / | __ _  __| | ___| |_) | ___| |_| |_ ___ _ __ 
 | | |_ | '__/ _ \ '_ \| |\/| |/ _` |/ _` |/ _ \  _ < / _ \ __| __/ _ \ '__|
 | |__| | | |  __/ |_) | |  | | (_| | (_| |  __/ |_) |  __/ |_| ||  __/ |   
  \_____|_|  \___| .__/|_|  |_|\__,_|\__,_|\___|____/ \___|\__|\__\___|_|   
                 | |                                                        
                 |_|                                                                                                            
)ASCII" << std::endl;

    std::cout << "This is a GMB tool, short for GrepMadeBetter.\n";
    std::cout << "To search for phrase (or pattern) in a file simply write:\n\n";
    std::cout << "gmb <pattern> <namefile with extension>\n";
}
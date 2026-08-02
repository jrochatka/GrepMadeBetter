#include <gtest/gtest.h>
#include "Config.hpp"
#include "SearchEngine.hpp"

TEST(SearchEngineTest, SearchEngineFindsLorem){
    Config config;
    SearchEngine engine;
    SearchResult result;
    config.pattern = "Lorem";
    config.filepath = "/home/rochatka/GMB/tests/test_file.txt";
    config.case_sensitive = true;
    
    result = engine.search(config);

    EXPECT_EQ(result.matches, 1);
}

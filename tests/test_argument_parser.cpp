#include <gtest/gtest.h>

#include "ArgumentParser.hpp"


TEST(ArgumentParserTest, ParsesValidArguments)
{
    ArgumentParser parser;

    const char* argv[] = {
        "gmb",
        "hello",
        "file.txt",
        "-n"
    };

    Config config = parser.parse(4, argv);

    EXPECT_EQ(config.pattern, "hello");
    EXPECT_EQ(config.filepath, "file.txt");
    EXPECT_FALSE(config.case_sensitive);
}

TEST(ArgumentParserTest, ThrowsWhenFileIsMissing)
{
    ArgumentParser parser;

    const char* argv[] = {
        "gmb",
        "hello"
    };

    EXPECT_THROW(
        parser.parse(2, argv),
        std::runtime_error
    );
}

TEST(ArgumentParserTest, CaseSensitiveAsDeafult)
{
    ArgumentParser parser;

    const char* argv[] = {
        "gmb",
        "hello",
        "world"
    };

    Config config = parser.parse(3,argv);

    EXPECT_TRUE(config.case_sensitive);
}

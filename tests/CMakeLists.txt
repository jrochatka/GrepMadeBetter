include(FetchContent)

FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/heads/main.zip
)

FetchContent_MakeAvailable(googletest)


add_executable(
    test_argument_parser
    test_argument_parser.cpp
)


target_link_libraries(
    test_argument_parser
    PRIVATE
        gmb_lib
        GTest::gtest_main
)


include(GoogleTest)

gtest_discover_tests(test_argument_parser)
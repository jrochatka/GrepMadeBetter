#pragma once
#include <string>
#include "Config.hpp"
#include "SearchResult.hpp"

struct SearchEngine{
 SearchResult search(const Config& config);
};

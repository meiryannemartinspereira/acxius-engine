#ifndef ENGINE_HPP
#define ENGINE_HPP

#include <string>
#include "execution_environment.hpp"

class Engine
{
public:
    double execute(
        const std::string& source,
        ExecutionEnvironment& environment
    ) const;
};

#endif

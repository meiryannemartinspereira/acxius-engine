#ifndef EXECUTION_ENVIRONMENT_HPP
#define EXECUTION_ENVIRONMENT_HPP

#include <string>

class ExecutionEnvironment
{
public:
    virtual ~ExecutionEnvironment() = default;

    virtual void declareVariable(const std::string& name, double value) = 0;

    virtual double getVariable(const std::string& name) const = 0;

    virtual void assignVariable(const std::string& name, double value) = 0;
};

#endif

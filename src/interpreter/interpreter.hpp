#ifndef INTERPRETER_HPP
#define INTERPRETER_HPP

#include "../ast/ast_node.hpp"
#include "../engine/execution_environment.hpp"

class Interpreter
{
public:
    double evaluate(
        const ASTNode& node,
        const ExecutionEnvironment& environment
    ) const;
};

#endif

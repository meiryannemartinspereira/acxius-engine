#include "engine.hpp"
#include "../lexer/lexer.hpp"
#include "../parser/parser.hpp"
#include "../ast/variable_declaration.hpp"
#include "../interpreter/interpreter.hpp"
#include <stdexcept>

double Engine::execute(
    const std::string& source,
    ExecutionEnvironment& environment
) const
{
    Lexer lexer(source);
    Parser parser(lexer);

    auto program = parser.parseProgram();

    if (program->body.size() != 1)
    {
        throw std::runtime_error("Unsupported program structure");
    }

    const auto* declaration = dynamic_cast<const VariableDeclaration*>(
        program->body[0].get()
    );

    if (declaration == nullptr || declaration->initializer == nullptr)
    {
        throw std::runtime_error("Unsupported program statement");
    }

    Interpreter interpreter;

    double result = interpreter.evaluate(*declaration->initializer, environment);

    environment.declareVariable(declaration->name, result);

    return result;
}

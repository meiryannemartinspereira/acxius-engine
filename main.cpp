#include "tests/parser/parser_test.hpp"
#include "tests/ast/ast_test.hpp"
#include "tests/interpreter/interpreter_test.hpp"

int main()
{
    ParserTest parserTest;
    parserTest.run();

    ASTTest astTest;
    astTest.run();

    InterpreterTest interpreterTest;
    interpreterTest.run();

    return 0;
}

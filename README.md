# Acxius Engine

**A JavaScript engine built from scratch in C++.**

Acxius Engine is an ongoing open-source project focused on building an independent JavaScript engine in C++. The project aims to develop its own language processing and execution infrastructure, starting with the fundamental concepts behind a JavaScript interpreter.

The goal is not simply to reproduce an existing runtime, but to progressively build and understand the core technologies involved in language execution.

Acxius is part of a broader ecosystem designed to bring together language execution, runtime management, and AI capabilities through independent, modular components.

## Project Vision

Acxius aims to evolve into an independent execution ecosystem composed of three main components:

- **Acxius Engine:** responsible for language processing and code interpretation.
- **Acxius Runtime:** responsible for execution lifecycle management, sessions, environments, and execution contexts.
- **Acxius AI:** responsible for AI integration, model interaction, agents, tools, code generation, and communication with the Acxius infrastructure.

Each component has its own responsibilities and is designed to evolve independently while communicating through defined interfaces.

## Architecture

The Engine is organized around the fundamental stages of language processing:

```text
Source Code
    |
    v
Lexer
    |
    v
Parser
    |
    v
Abstract Syntax Tree (AST)
    |
    v
Interpreter
    |
    v
Execution Result
```

### Core Components

| Component | Responsibility |
|---|---|
| Lexer | Performs lexical analysis and converts source code into tokens. |
| Parser | Analyzes token sequences and builds the program structure. |
| AST | Represents the program through an Abstract Syntax Tree. |
| AST Printer | Provides a readable representation of the AST. |
| Interpreter | Evaluates supported expressions and executes the represented logic. |

The architecture is being developed incrementally, with an emphasis on modularity, separation of responsibilities, and maintainability.

## Current Features

The current implementation includes:

- Lexical analysis and tokenization.
- Parsing of supported language constructs.
- Abstract Syntax Tree representation.
- Variable declarations using `let`.
- Numeric expressions.
- String expressions in the AST.
- Identifier expressions.
- Binary expressions.
- Parenthesized expressions.
- Arithmetic operations:
  - Addition (`+`)
  - Subtraction (`-`)
  - Multiplication (`*`)
  - Division (`/`)
  - Modulo (`%`)
- Operator precedence.
- Arithmetic expression interpretation.
- Basic execution error handling.

### Example

```javascript
let result = 10 + 2 * 2;
```

Expected arithmetic result:

```text
Result: 14
```

**Note:** Acxius Engine is under active development. The supported language features are currently limited to the constructs implemented in the Lexer, Parser, AST, and Interpreter. It is not yet a complete JavaScript implementation.

## Acxius Ecosystem

Acxius Engine is the language execution foundation of a larger ecosystem.

### Acxius Runtime

The Runtime manages the execution environment and lifecycle independently of the language implementation.

Its responsibilities include:

- Session management.
- Execution management.
- Environment management.
- Execution context creation.
- Execution state management.
- Communication with the Engine.

The Runtime is developed as a separate C++ project. Its architecture supports isolated executions and multiple independent sessions.

### Acxius AI

Acxius AI is the artificial intelligence component of the ecosystem.

Its planned responsibilities include:

- AI model integration.
- Agent management.
- Tool registration and execution.
- Code generation.
- Code validation.
- Communication with the Runtime.
- Execution result handling.

Acxius AI is designed as an independent component that can use the Engine and Runtime without becoming tightly coupled to their internal implementations.

The goal is to support workflows in which AI models and agents can interact with tools, generate code, and use Acxius infrastructure to validate and execute their results.

The integration between these components is part of the ongoing development roadmap.

## Technology Stack

- **Language:** C++20
- **Build System:** CMake
- **Development Approach:** Modular architecture and incremental implementation.

The Engine is designed to operate independently of Node.js.

## Getting Started

### Requirements

Before building the project, make sure you have:

- A C++ compiler with C++20 support.
- CMake.
- Git.

### Clone the Repository

```bash
git clone <repository-url>
cd acxius-engine
```

### Configure the Project

```bash
cmake -S . -B build
```

### Build

```bash
cmake --build build
```

### Run

After building the project:

```bash
./build/js-engine
```

## Testing

Acxius Engine is being developed with incremental validation of its components.

Current interpreter validation includes arithmetic expression tests and error handling tests, covering:

- Supported arithmetic operations.
- Operator precedence.
- Unsupported binary operators.
- Unsupported expression types.

As the project evolves, the test suite will expand alongside new language features and architectural components.

## Contributing

Contributions are welcome!

Acxius is being developed as an open-source project, and contributions from developers interested in programming languages, interpreters, compilers, and C++ are encouraged.

To contribute, please follow the standard open-source contribution workflow.

### 1. Fork the Repository

Create your own fork of the repository.

### 2. Clone Your Fork

```bash
git clone <your-fork-url>
cd acxius-engine
```

### 3. Create a Branch

Create a dedicated branch for your contribution:

```bash
git checkout -b feat/your-feature
```

Use descriptive branch names, such as:

- `feat/string-expressions`
- `fix/parser-error-handling`
- `test/interpreter-tests`
- `docs/update-readme`

### 4. Implement Your Changes

Before implementing a feature or fixing an issue:

- Understand the existing architecture.
- Keep component responsibilities separated.
- Avoid unnecessary dependencies.
- Follow the existing code style.
- Keep changes focused and consistent with the project's direction.

For significant changes, consider opening an issue first to discuss the proposed implementation.

### 5. Build and Test

Make sure the project builds successfully:

```bash
cmake --build build
```

Run the relevant tests or validation procedures before submitting your changes.

### 6. Commit Your Changes

Use clear and descriptive commit messages.

Examples:

```text
feat: add string expression evaluation
fix: handle invalid binary expressions
test: add parser error handling tests
docs: update ecosystem architecture
```

### 7. Push Your Branch

```bash
git push origin feat/your-feature
```

### 8. Open a Pull Request

Open a Pull Request against the main development branch.

Please include:

- A clear description of the change.
- The motivation behind the contribution.
- Relevant implementation details.
- Build and test results.
- Related issues, if applicable.

Contributions should be focused, well-documented, and consistent with the project's architecture.

## Development Principles

Acxius follows a few fundamental principles:

- Build core technologies rather than depend on existing runtimes.
- Keep language execution independent from runtime management.
- Maintain clear boundaries between ecosystem components.
- Prefer simple and maintainable solutions.
- Evolve incrementally through tested implementations.
- Encourage collaboration and knowledge sharing.

## Project Status

Acxius Engine is under active development.

The initial language processing and arithmetic interpretation infrastructure is in place. Further work will expand language support, strengthen execution capabilities, and continue integration with the Acxius Runtime.

Acxius AI is planned as an independent component of the ecosystem, extending its capabilities through AI models, agents, and tools.

This is a long-term project, and its architecture and capabilities will continue to evolve.

## License

A license has not yet been specified for this repository. Until a license is added, the project remains subject to the default copyright restrictions.

---

**Acxius — Building an independent execution ecosystem.**

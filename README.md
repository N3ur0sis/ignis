# Ignis Engine

Ignis is a cross-platform Vulkan rendering engine implemented in C17. The project focuses on data-oriented design, hardware abstraction, and memory safety.

## Dependencies

* C17 Compatible Compiler (GCC 11+, Clang 12+, MSVC 2019+)
* CMake 3.15 or higher
* Vulkan SDK 1.3+

## Build Instructions

The project uses a standard CMake build workflow.

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release
```
The resulting binaries will be located in the build/ directory (or build/Release/ on Windows).

## Project Structure
- include/        Public API definitions
- src/engine/     Core implementation and platform abstraction
- src/app/        Sandbox application for development and testing
- .github/        CI/CD workflows for Windows, Linux, and macOS

## Development Standards

**Code Quality** 

The build system enforces strict compilation flags:

- Linux/macOS: -Wall -Wextra -Werror -Wpedantic

- Windows: /W4 /WX /sdl

**Formatting and Linting**

Before committing, ensure the code adheres to the project's quality standards.

Run the formatter on all source files
```
find src include -name "*.c" -o -name "*.h" | xargs clang-format -i
```

Run the linter
```
cmake -S . -B build
find src -name "*.c" | xargs clang-tidy -p build
```

**Workflow**

1. Development occurs on feature branches.
2. Commits must pass all cross-platform CI checks (Windows, Ubuntu, macOS) before merging.
3. Use `clang-format -i` on all modified files prior to submission.
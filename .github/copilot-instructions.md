# Copilot Instructions for C Codebase

## Overview
This codebase is a comprehensive collection of C programs organized for systematic learning. Each `.c` file is typically a standalone program with its own `main()` function. The workspace follows a numbered folder structure for progressive learning from basics to advanced projects.

## Directory Structure
- **01_Basics/**: Fundamental C concepts (hello world, variables, data types, constants)
- **02_InputOutput/**: printf/scanf operations and escape sequences  
- **03_Operators/**: Arithmetic, relational, logical operators and precedence
- **04_ControlFlow/**: if-else statements and nested conditions
- **05_Arrays/**: 1D array operations and algorithms
- **06_Assignments/**: Homework with comprehensive if-else scenarios and documentation
- **07_LabWorks/**: Practical lab exercises and calculations
- **08_ClassWorks/**: In-class practice sessions
- **09_Projects/**: Complete applications (e.g., MathPlayground menu-driven program)
- **Archive/**: Miscellaneous and archived files

## Build & Run Workflow
- **Build:** Use the VS Code task `C/C++: gcc.exe build active file` to compile the currently open `.c` file. This uses MinGW GCC and outputs an `.exe` in the same directory.
  - Example: Open `05_Arrays/array.c` and run the build task to produce `05_Arrays/array.exe`.
- **Run:** Execute the `.exe` file from terminal or file explorer.
- **No unified build system** (e.g., no Makefile or CMake); each file is built individually.

## Coding Patterns & Conventions
- **File Naming:** Descriptive names reflecting concepts (e.g., `01_hello.c`, `Q1_even_odd.c`)
- **Folder Naming:** Numbered prefixes for logical progression (01_, 02_, etc.)
- **No shared headers or libraries:** Most files are self-contained, using only standard C headers
- **Input/Output:** Programs typically use `scanf`/`printf` for console I/O
- **Documentation:** Comprehensive markdown files in assignments with flowcharts, algorithms, and test cases

## Special Features
- **Assignment Documentation:** `06_Assignments/If-Else_Scenerio Questions/` contains detailed documentation with:
  - Real-world scenarios for each programming problem
  - Mermaid flowcharts and algorithms
  - Comprehensive test cases and explanations
- **Progressive Learning:** Folders are numbered to follow a logical learning sequence
- **Practical Applications:** Problems based on real scenarios (ATM, electricity bills, voting systems)

## Integration Points
- **No external dependencies** beyond MinGW GCC for compilation
- **No cross-file includes**; each `.c` file is independent
- **VS Code integration** with pre-configured build tasks and settings

## Examples
- To build and run `07_LabWorks/T01_area_rectangle.c`:
  1. Open the file in VS Code
  2. Run the build task (produces `T01_area_rectangle.exe`)
  3. Execute the `.exe` to test functionality
- For comprehensive documentation, see markdown files in `06_Assignments/If-Else_Scenerio Questions/concepts/`

## Tips for AI Agents
- Follow the numbered folder structure when adding new content
- Focus on the active `.c` file; avoid changes requiring cross-file coordination
- When adding new programs, follow existing naming conventions
- For assignments, create both `.c` files and corresponding documentation in `concepts/` folder
- Maintain the self-contained nature of each program
- Use the Archive/ folder for any miscellaneous or temporary files

---
For questions or missing conventions, ask the user for clarification or examples.

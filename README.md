# C++ VS Code Practice Template

A small copyable starter project for C++ practice projects in VS Code.

## What is included

- VS Code build, run, test, and debug configuration using `g++`
- Simple `src/`, `include/`, `tests/`, and `docs/` folders
- Git-friendly `.gitignore`
- Basic compiler warnings enabled

## Requirements

Install these tools once:

- VS Code
- A C++ compiler, such as MinGW-w64, MSVC Build Tools, or clang
- VS Code extension: C/C++

## Start a New Project

Copy this folder, rename it, then open the copied folder in VS Code.

Then edit these names:

- `cpp_practice` in `.vscode/tasks.json`
- `cpp_practice` in `.vscode/launch.json`
- This `README.md`

## Build and Run

From VS Code:

1. Open `src/main.cpp`.
2. Press the VS Code build button, or press `Ctrl+Shift+B`.
3. Press `F5` to debug the active file.
4. Use Terminal > Run Task > `Build Project`, `Run`, or `Test` as needed.

The active-file build creates an `.exe` beside the `.cpp` file you have open.

From a terminal:

```powershell
g++ -std=c++17 -Wall -Wextra -Wpedantic -I include src/main.cpp -o out/cpp_practice.exe
.\out\cpp_practice.exe
```

## Git Setup

After copying and renaming the folder:

```powershell
git init
git add .
git commit -m "Initial C++ practice project"
git branch -M main
git remote add origin <your-github-repo-url>
git push -u origin main
```

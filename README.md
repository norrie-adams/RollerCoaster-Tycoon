# RollerCoaster Tycoon

This is my own version of RollerCoaster Tycoon, coded in C with OpenGL.

### Building

**Dependencies:**
* CMake
* C17+ Compiler
* vcpkg
* Ninja Build Generator

To configure the project, run: 

```bash
cmake -S . -B build -G Ninja -DCMAKE_C_COMPILER={C_COMPILER} -DCMAKE_TOOLCHAIN_FILE={PATH_TO_VCPKG}/vcpkg/scripts/buildsystems/vcpkg.cmake
```

To build and then execute (if on windows):

```bash
cmake --build build
./build/RollerCoasterTycoon.exe
````


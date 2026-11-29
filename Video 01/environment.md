# Channel Introduction

This channel is all about learning system programming. My goal is to upload a new concept every week going in detail about it.

- The language I have chosen for the start of this project is C.
- I really want to learn about systems and how they intersect with Sustainability.
- I will be trying to use as little AI information as possible in these videos.
- All the code will be written by hand or taken from sited sources.

## Video 01 Setting up an Environment

This will focus on three things Compilers, Make and Cmake.

### Compilation & Compilers

What is Compilation?

Compilation is the process of turning source code into an executable, an executable is something that a computer can run. To transform a program into an executable a series of steps have to be completed including:

- Preprocessing
- Compiling
- Assembling
- Linking

#### Preprocessing

This step is responsible for dealing with all of our # symbols. This includes our #includes, macros (#define) and conditional (#if). It also removes comments (//) so the compiler doesn't need to deal with this.

#### Compiler

Converts the C code into assembly (human readable machine code)

#### Assembler

Converts the assembly code into machine-code object files.

#### Linker

Combines object files and libraries into a single executable program and gives symbol references and assigns memory addresses. You can think of this as bridging the gap between individual parts.

Their are two types of Linking Static and Dynamic. In static linking the required code is directly added to the executable during the linking processes normally resulting in bigger executables.

Dynamic allows multiple programs to use the the shared library code by referring to shared libraries that is only loaded and linked when needed. This normally reduces executable size because the code is not copied directly into the executable and thus this is the default.

#### What is the Compiler then (GCC, Clang)

So this gets a little confusing because people will abstract GCC and Clang as compilers but we just identified that a compiler is a single step in the process.

To understand this better we will breakdown Clang.

Using clang is often referred to as the compiler, but really it is a frontend for the LLVM project (originally called Low Level Virtual Machine but now replaced). Clang is designed to do "amazingly fast" compiles (essentially our 4 steps). It acts as the preprocessor and compiler then hands off the assembling and linking process to the LLVM project, commonly called the frontend for the LLVM project with respect to compiling.

Lets look at some clang examples and flags

```bash
clang -Wall main.c -o my_program
```

Preprocessing

```bash
clang -E main.c -o preprocessed.i
```

Human readable assembly

```bash
clang -S main.c -o compiled.ll
```

Machine code

```bash
clang -c main.c -o assembled.o
objdump -d -r assembled.o
```

Links our header

```bash
clang assembled.o -o main
objdump -d -r main
```

## Make & CMake

Basics of CMake and Make.

### Why are these important

CMake and Make operate together and they are important for saving developers times from writing long compiler functions and helps support cross-platform development.

```bash
clang main.c helper.c utils.c -o my_program
```

### Make vs. CMake

Make is a tool that executes build rules describing targets and dependencies. Where CMake generates build-system files for tools like make (Or Ninja).

Make is often considered the builder. It reads makefiles that have specific instructions and terminal commands telling the compiler how to turn the source code into an executable. Importantly it also tracks timestamps so it only recompile files that have been changed which can save time on larger projects.

CMake helps us write make files. This is because writing makefiles by hand is something that takes a lot of time and can be very error-prone. especially if you need to start hand coding your own make files for cross platform projects. This is why we write these high level CMakeList.TxT files, these will automatically detect our operating system and installed compilers and generate the native build files for our operating system.

Running Make:

```bash
cmake -S . -B build
cmake --build build
```

### Criticisms

People sometimes don't like using CMake because it makes you follow a set approach that doesn't offer/breaks when trying to add more flexibility, "The price you pay for cross platform builds having to do things the CMake way".

### Sources

- [Compilation Process Of C Programs](https://www.geeksforgeeks.org/c/compiling-a-c-program-behind-the-scenes/)
- [Clang](https://clang.llvm.org/)
- [LLVM](https://www.llvm.org/)
- [Cmake](https://cmake.org/cmake/help/latest/guide/tutorial/index.html)
- [C Programming Reddit](https://www.reddit.com/r/C_Programming/comments/heoakd/what_is_the_point_of_cmakevs_make/)
- [Make](https://www.gnu.org/software/make/manual/make.html#Introduction)
- [Clang Flags](https://clang.llvm.org/docs/ClangCommandLineReference.html)

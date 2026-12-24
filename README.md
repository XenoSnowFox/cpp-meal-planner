# cpp-meal-planner

 A C++20 starter project for a meal-planning application. The current CLI prints
 the application name.

## Build and run

Prerequisites: CMake 3.24+, Git, and a C++20 compiler with NMake on Windows or
Make on Linux. The first configure downloads doctest.

```sh
git clone https://github.com/XenoSnowFox/cpp-meal-planner.git
cd cpp-meal-planner
```

On Windows, run the following from a Visual Studio Developer shell:

```sh
cmake --preset windows-debug
cmake --build --preset windows-debug
.\build\windows-debug\meal-planner.exe
```

On Linux:

```sh
cmake --preset linux-debug
cmake --build --preset linux-debug
./build/linux-debug/meal-planner
```

Replace `debug` with `release` in the preset name and output path for a release
build.

## Test

Run CTest with the same preset used to build the project:

```sh
ctest --preset windows-debug
ctest --preset linux-debug
```

Use the corresponding `windows-release` or `linux-release` preset for release
builds.

## License

MIT. See [LICENSE](LICENSE).

# Stop Rebuilding C/C++ Projects From Scratch

A clean, modular C/C++ project foundation with working builds, basic tests, and scalable structure — ready in minutes.

---

## The Problem

Every new project starts the same:

* rebuilding CMake setups
* inconsistent folder structures
* tests added too late (or never)
* no clear architecture

It slows you down every time.

---

## The Solution

![folder structure](./images/folder-structure.png)
![cmake build](./images/cmake-build.png)
![example application](./images/example-application.png)
![tests](./images/tests.png)

**TraceLogic Base** gives you a structured starting point:

* modular architecture
* working CMake build
* example application
* basic test setup

Clone → build → start building properly.

---

👉 Get the full production-ready version:

[https://tracelogic.gumroad.com/l/kkzff](https://tracelogic.gumroad.com/l/kkzff)

---

## Project Structure

```text
applications/
cmake/
interfaces/
mocks/
modules/
tests/
```

---

## What You Get (Free Version)

* clean project structure aligned with real-world projects
* example application (`applications/starter_app`)
* modular components (`modules/`)
* interface-based design (`interfaces/`)
* basic test setup (`tests/`)
* minimal CMake configuration

---

## What This Enables

* start projects faster
* enforce consistent structure
* write testable code from the start
* scale without rewriting your foundation

---

## Free vs Pro

| Feature                     | Free | Pro |
| --------------------------- | ---- | --- |
| Project structure           | ✅   | ✅  |
| Basic tests                 | ✅   | ✅  |
| Example application         | ✅   | ✅  |
| Modular architecture        | ✅   | ✅  |
| Advanced CMake tooling      | ❌   | ✅  |
| Developer scripts           | ❌   | ✅  |
| Documentation system        | ❌   | ✅  |
| Feature mapping system      | ❌   | ✅  |
| Integrated third-party deps | ❌   | ✅  |
| Full testing workflow       | ❌   | ✅  |

---

## Want the Full System?

The Pro version expands this into a complete development system:

* advanced CMake tooling (clang-tidy, sanitizers, formatting)
* structured developer workflows and scripts
* documentation templates (requirements, design, testing)
* full testing system with better structure and coverage
* integrated dependencies for offline use

👉 Get it here:
[https://tracelogic.gumroad.com/l/kkzff](https://tracelogic.gumroad.com/l/kkzff)

---

## Why This Exists

After rebuilding the same setup across multiple projects, I wanted a repeatable system that enforces good practices from day one.

This is the foundation I use.

---

## Who This Is For

* Embedded engineers
* C/C++ developers
* Contractors building multiple projects
* Anyone tired of messy project setups

---

## Getting Started

```bash
cmake -S . -B build
cmake --build build
./build/bin/starter_app
ctest --test-dir build --output-on-failure
```

---

## License

See [LICENSE.txt](./LICENSE.txt)

---

## Disclaimer

This project is an original work and is not derived from any proprietary or employer-owned systems.

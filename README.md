# TraceLogic Base — Free Edition

A clean, minimal C/C++ project foundation designed to help you structure code properly, test it, and get up and running quickly.

This is the **free version** of the TraceLogic Base — built to demonstrate the core architecture and workflow used in professional embedded projects.

---

## Why This Exists

Most C/C++ projects start messy:

- unclear structure
- tightly coupled code
- no testing strategy
- difficult to scale

This Base gives you a **simple, modular foundation** that you can actually build on.

---

## What You Get

### Clean Project Structure

```text
base-free/
├── CMakeLists.txt
├── include/
├── src/
├── interfaces/
├── mocks/
├── tests/
├── examples/
```

- clear separation of concerns
- modular design from day one
- easy to extend

---

### Modular Design (Done Properly)

Includes example modules that demonstrate:

- separation of interface and implementation
- dependency injection using abstract interfaces
- decoupled, testable components

---

### Example Components

#### TextFormatter

- simple, self-contained module
- clean public API
- no external dependencies

#### MessageProcessor

- depends on an abstract logger interface
- demonstrates dependency injection
- designed for testability

#### ILogger

- minimal interface contract
- decouples implementation from usage

#### MockLogger

- used in unit tests
- captures and verifies behaviour

---

### Testing (Catch2)

- basic unit tests included
- simple integration test
- demonstrates how to test modular code

---

### Build System (CMake)

```bash
cmake -S . -B build
cmake --build build
```

---

### Run the Example

```bash
./build/basic_app
```

---

### Run Tests

```bash
ctest --test-dir build --output-on-failure
```

---

## What This Is Good For

- learning how to structure C/C++ projects
- experimenting with modular design
- starting small personal or prototype projects

---

## What’s Missing (And Why)

This is a **minimal foundation**, not a full production system.

It does NOT include:

- structured requirements or design documentation
- DOCX / PDF document generation
- traceability between requirements, code, and tests
- advanced testing structure
- static analysis or sanitiser integration
- developer workflow scripts

If you’ve ever:

- had to write documentation from scratch
- struggled to link requirements to tests
- needed to deliver something “client-ready”

that’s exactly what the full version solves.

---

## Upgrade to Pro

The **TraceLogic Pro Edition** turns this into a **professional delivery system**.

### With Pro, you can -

- generate **client-ready DOCX and PDF documentation**
- use a **DO-178-style documentation template**
- map **features → requirements → code → tests**
- structure your project for **real-world delivery**
- save hours (or days) of engineering time

---

## Free vs Pro

| Capability               | Free  | Pro  |
| ------------------------ | ----- | ---- |
| Project Structure        | ✅    | ✅   |
| Example Modules          | ✅    | ✅   |
| Basic Testing            | ✅    | ✅   |
| Structured Documentation | ❌    | ✅   |
| DOCX / PDF Export        | ❌    | ✅   |
| Traceability System      | ❌    | ✅   |
| Advanced Tooling         | ❌    | ✅   |

---

## Intended Use

Use this repository if you want:

- a clean starting point
- a better way to structure your code
- a minimal but solid foundation

Upgrade if you need:

- professional documentation
- traceability
- production-ready delivery

---

## Full Version

The full TraceLogic Base expands this into a complete system for building and delivering embedded software professionally.

---

## License

[LICENSE](./LICENSE)

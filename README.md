# Order Book

A limit order book and matching engine in C++20, built stage by stage.

## Build and test

```bash
cmake -S . -B build -G Ninja -DCMAKE_BUILD_TYPE=Debug
cmake --build build
ctest --test-dir build --output-on-failure
```

Benchmarks (stage 5+) must use a Release build: `-DCMAKE_BUILD_TYPE=Release`.

## Progress

| Stage | Status | What I learned |
| --- | --- | --- |
| 1. Data model | not started | |
| 2. Naive book | not started | |
| 3. Matching | not started | |
| 4. Cancel + replay | not started | |
| 5. Benchmark | not started | |
| 6. Optimise | not started | |
| 7. Stretch | not started | |

## Benchmarks

_Fill in after stage 5._

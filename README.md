# DmLibC

Biblioteca C mínima com estrutura base para evolução.

## Estrutura

- `include/` headers públicos
- `src/` implementação da biblioteca
- `tests/` testes simples

## Build e teste

```bash
cmake -S . -B build
cmake --build build
ctest --test-dir build --output-on-failure
```

# AlgoForce Curriculum

A structured curriculum for Computer Science,
Algorithms and Competitive Programming.

## Technology Stack

- Quarto
- Pandoc Markdown
- MathJax
- Mermaid
- Graphviz
- HTML/CSS
- C/C++17
- Git

## Prerequisites

- Quarto CLI
- Git
- C/C++ compiler (for algorithm implementations)
- A text editor or IDE

## Verify Environment

```bash
quarto --version
quarto check
```

## Development

Preview the entire website:

```bash
quarto preview
```

Preview a specific document:

```bash
quarto preview curriculum.qmd
```

## Build

```bash
quarto render
```

Generated website:

```text
_site/
```

## Create a New Module

```bash
mkdir -p 01-programming-foundations

cp _templates/module.qmd \
   01-programming-foundations/curriculum.qmd
```

## Documentation Standards

- Use QMD for educational documents.
- Use YAML for project configuration.
- Use C++17 for algorithm implementations.
- Store reference implementations in dedicated directories.
- Store generated binaries in build directories.
- Keep source files under version control.
- Do not commit generated website output.

## Session Types

- Theory: Concepts, models and algorithm design.
- Practice: Guided and independent problem solving.
- Exam: Competency assessment.

## References

- https://quarto.org/docs/
- https://en.cppreference.com/
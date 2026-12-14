# Monorepo for my implementations of data-structures and algorithms

## Primer

This monorepo contains low-quality implementations of various datastructures and implementations. I will
be attempting to rewrite and migrate code with a more professional standard with the following guidelines
in mind. 

- C++23 standard
- Extensions of .cc and .h to adhere to UNIX conventions
- 2 space indents
- Basic tests present for most implementations
- Documentation present with best-effort to explain why and how such an implementation was done
- /build and /src directories to keep project structure organized
- Warnings and Fsanitize flag enabled
- kebab-case for monorepo dirs, snack_case within projects
- Fixed width types should be used as much as possible
- Examples provided alongside tests

## Structure

data-structures/ - Where datastructures live (trees, lists, maps etc.)
algorithms/ - Where algorithms live (search, sequences, machine_learning etc.)

## Licensing

All code should come with a valid SPDX license identifier on the top of all implementation and or header files
if needed.

Example :

```md
// <One-line title describing the main function of the file>
// Copyright (C) 2026 Darwin Ramesh <darwinramesh2110@gmail.com>
// SPDX-License-Identifier: 0BSD
```

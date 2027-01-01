# Data Structures and Algorithms Practice

This repository collects C++ practice programs organized by the topic they
demonstrate. The examples are learning evidence: they show implementations
and experiments, including work in progress. Drafts are kept separately so
they are not mistaken for finished examples.

## Topics

- **Searching** (`searching/`): linear and binary search.
- **Sorting** (`sorting/`): bubble sort and insertion sort.
- **Queues** (`queues/`): railway reservation and bank customer queues,
  including a circular queue.
- **Stacks** (`stacks/`): an undo-history stack and balanced-bracket checking.
- **Linked lists** (`linked-lists/`): polynomial addition using linked terms.
- **Priority queues** (`priority-queues/`): a printer job queue ordered by
  priority.
- **Drafts** (`drafts/`): test programs, prototypes, and alternate attempts
  retained as part of the learning history.

## Build and run an example

Compile one source file with a C++ compiler, then run the resulting program.
For example, from this directory:

```sh
g++ searching/binary_search.cpp -o /tmp/binary_search
/tmp/binary_search
```

Each `.cpp` file is a standalone program with its own `main()`. Compile files
individually rather than linking every source file into one executable.

Previously compiled executables are retained locally in `.local-builds/` and
excluded from the learning portfolio.

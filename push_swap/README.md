# push_swap

*42 project by ibeltram and jabernar.*

## Goal

Sort integers in ascending order using two stacks (`a` and `b`) and the
11 allowed Push_swap operations. The program records the operations and
prints them to `stdout`.

The project also requires four strategies and an optional `--bench`
mode:

  Strategy                   Required complexity
  ---------- -----------------------------------
  Simple                                   O(n²)
  Medium                                  O(n√n)
  Complex                             O(n log n)
  Adaptive     Selects a strategy using disorder

See the subject for the full requirements.

## Build and run

``` sh
make
./push_swap 4 2 7 1 3
./push_swap --simple 4 2 7 1 3
./push_swap --bench --adaptive 4 2 7 1 3
```

`make clean`, `make fclean` and `make re` are also available.

**Note:** sorting and benchmark integration are not finished yet. The
commands above show the intended interface, not a claim that every
strategy currently works.

## Current structure

``` text
push_swap/
├── main.c
├── push_swap.h
├── Makefile
├── parsing/          # Input and option parsing
├── error_handling/  # Cleanup and error exit
├── operations/      # Stack operations and move recording
├── algorithms/      # Disorder, strategy and sorting methods
├── sorting/         # Sorting orchestration
└── tests/           # Operation and invariant test files
```

## Current implementation status

  -----------------------------------------------------------------------
  Part                                Status
  ----------------------------------- -----------------------------------
  Parsing and duplicate validation    Implemented

  Stack creation, metadata and        Implemented
  indexes                             

  Stack operations                    Implemented

  Dynamic move recording and printing Implemented

  Cleanup and error handling          Implemented

  Disorder calculation                Implemented

  Adaptive thresholds                 Implemented

  `run_sort()` / `is_sorted()`        Started; dispatch only handles
                                      Simple

  Simple algorithm                    In progress; current code still
                                      uses the old `t_node **` interface

  Medium algorithm                    Not started

  Complex Radix Sort                  Planned; `complex.c` is only a
                                      skeleton

  Benchmark (`--bench`)               Not implemented
  -----------------------------------------------------------------------

## Where we stopped --- 06/12/2026

### Decisions made

-   `t_program` owns both stacks, configuration, selected strategy,
    disorder, move history.

-   Algorithms should use the shared interface:

    ``` c
    int sort_simple(t_stack *a, t_stack *b, t_moves *moves);
    int sort_medium(t_stack *a, t_stack *b, t_moves *moves);
    int sort_complex(t_stack *a, t_stack *b, t_moves *moves);
    ```

-   `compute_disorder()` counts inverted pairs.

-   Adaptive thresholds from the subject:

    -   disorder \< 0.2: Simple
    -   0.2 ≤ disorder \< 0.5: Medium
    -   disorder ≥ 0.5: Complex

-   Complex strategy will use LSD binary Radix Sort on the normalised
    node indexes.

### Next steps

1.  Finish adapting `simple.c` to the shared `t_stack` /
    `t_moves` interface.
2.  Implement the Medium strategy and document why it meets O(n√n).
3.  Learn the binary/bitwise operations, then implement Radix Sort in
    `algorithms/complex.c`.
4.  Complete `dispatch_sort()` in `sorting/run_sort.c`.
5.  Implement `--bench` reporting to `stderr`.
6.  Run tests, Norminette and memory checks before submission.

## Collaboration

-   **ibeltram:** program integration, stack metadata, operations/move
    recording, cleanup, strategy selection and sorting orchestration.
-   **jabernar:** currently adapting the Simple algorithm and working on
    sorting algorithms.

Both contributors should review and understand the final implementation.
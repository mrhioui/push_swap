*This project has been created as part of the 42 curriculum by morhioui, haghomar.*

# push_swap

## Description

`push_swap` is a C program that prints a sequence of operations to sort distinct integers using two stacks. The first number starts at the top of stack A. Stack B starts empty. The goal is to leave A in ascending order, with the smallest number on top and B empty, using as few operations as possible.

## Instructions

### Compilation

Run these commands from the project root with `make` and a C compiler available as `cc`. The Makefile builds the bundled `libft` automatically.

```sh
make          # Build push_swap
make bonus    # Build checker
```

The bonus build requires `get_next_line.c`, `get_next_line_utils.c`, and `get_next_line.h` in `bonus/get_next_line/`. Git tracks that directory as a separate repository without a `.gitmodules` entry. If it is empty after cloning, place those three files there before running `make bonus`.

Use `make clean` to remove object files, `make fclean` to remove compiled libraries and executables as well, or `make re` to rebuild the main program.

### Execution

```sh
./push_swap [--simple | --medium | --complex | --adaptive] [--bench] <integers...>
```

Pass integers as separate arguments or as a quoted, space-separated list. Both commands below print `ra`, which moves 3 to the bottom of A and leaves `1 2 3`.

```sh
./push_swap 3 1 2
./push_swap "3 1 2"
```

Each operation goes to standard output on its own line. With no arguments, the program exits silently. Duplicate values, malformed numbers, values outside the signed 32-bit range, and unknown or repeated flags produce `Error` on standard error.

### Benchmark and verify

Use `--bench` to report disorder, the selected strategy, the total operation count, and counts for each instruction. The report goes to standard error, so you can pipe the operations directly into the bonus checker.

```sh
ARG="4 1 3 2 5"
./push_swap --adaptive --bench "$ARG" | ./checker "$ARG"
```

This example reports 25 operations and prints `OK`. Give the checker the same starting numbers in the same order. It reads newline-terminated operations from standard input until EOF.

- `OK` means A is sorted and B is empty.
- `KO` means the instructions were valid but the final stacks failed the check.
- `Error` means the input or an instruction was invalid.

You can also test a sequence by hand.

```sh
printf 'ra\n' | ./checker 3 1 2    # OK
printf 'sa\n' | ./checker 3 1 2    # KO
```

## Algorithms and design choices

Both stacks are circular doubly linked lists. The head points to the top element, and its previous link points to the bottom. Rotating in either direction takes one pointer change.

Before sorting, the program counts how many values are smaller than each input value. This gives each number a unique **rank** from 0 to n − 1. For example, `40 -7 12` becomes `2 0 1`. Ranks preserve the original order comparisons and let radix sort work with small, unsigned values.

The costs below count **printed stack instructions**. The program also spends O(n²) time checking for duplicates and assigning ranks. These comparisons do not appear in the benchmark.

### Simple · min/max extraction methods (`--simple`, default)

The simple strategy uses the minimum-extraction variant. While A contains more than three elements, find its smallest rank, rotate in the shorter direction to bring it to the top, and push it to B. Sort the last two or three elements directly with at most two instructions. Then push everything back to A.

Each minimum pushed to B is larger than the previous one. The largest of these saved values returns first, so each subsequent push places a new minimum on top of A. This approach works well for small inputs because it handles the final cases directly. On larger inputs, repeatedly rotating to reach the minimum can take O(n²) moves.

### Medium · chunk-based sorting (`--medium`)

The algorithm groups nearby ranks into chunks. Let `i` be the number of elements already pushed to B and `w` the chunk size. Each push advances the upper limit of the current chunk by one rank. For each top rank in A, the algorithm takes one of three actions.

- At or below `i`, push to B and rotate B to move the low rank toward the bottom.
- Above `i` and at most `i + w`, push to B and keep the rank near the top.
- Above `i + w`, rotate A to inspect the next rank.

After each step, the algorithm swaps the top two ranks in B if the larger one is second. Once A is empty, it repeatedly brings the largest remaining rank in B to the top using the shorter rotation direction and pushes it to A. Returning ranks in descending order leaves A sorted from smallest to largest.

Accepting several ranks at once can reduce rotations in A. A larger chunk also leaves more work to find the maximum in B. The intended chunk size of √n balances these costs. The current [square-root helper](src/utils/utils_func.c) returns an exact root only for perfect squares, so the chunk size is 10 for 100 values but falls back to 1 for 500. The benchmark's O(n√n) label is a target. The move count can reach O(n²).

### Complex · binary radix sort (`--complex`)

Process the ranks one bit at a time, starting with the least significant bit. On each pass, inspect every element in A once. Push ranks with a zero bit to B using `pb` and rotate ranks with a one bit using `ra`. Then use `pa` to return all of B to A.

The zero group reverses twice, and the one group stays in its original order. This preserves the ordering established by earlier passes within each group. After the highest bit, the ranks are sorted.

Radix sort gives a predictable move count for large inputs. Each pass takes between n and 2n instructions, and the largest rank needs at most ⌈log₂ n⌉ bits. This gives O(n log n) moves, even for reverse-sorted input.

### Adaptive selection (`--adaptive`)

Adaptive mode exits immediately if A is sorted. Otherwise, it counts adjacent pairs where the first rank exceeds the second and divides by n − 1, excluding the link from the bottom back to the top.

| Disorder | Strategy | Reason |
| --- | --- | --- |
| Below 20% | Simple (min/max extraction) | Few descents can leave successive minima close to the top. |
| 20% to below 50% | Medium (chunk-based sorting) | Accepting any rank in the current chunk can reduce rotations when low ranks are scattered. |
| 50% or more | Complex | Radix passes keep the move count predictable regardless of order. |

For `4 1 3 2 5`, two of the four pairs descend (`4 > 1` and `3 > 2`). The resulting 50% selects radix sort. This measure takes one linear scan. The thresholds are heuristics, so a forced strategy can sometimes use fewer moves.

## Operation reference

| Action | Stack A | Stack B | Both stacks |
| --- | --- | --- | --- |
| Swap the top two elements | `sa` | `sb` | `ss` |
| Move the top element to the bottom | `ra` | `rb` | `rr` |
| Move the bottom element to the top | `rra` | `rrb` | `rrr` |
| Push the top element from the other stack onto this one | `pa` | `pb` | — |

## Resources

- [NIST Dictionary of Algorithms and Data Structures — Selection sort](https://xlinux.nist.gov/dads/HTML/selectionSort.html) explains the repeated minimum search used by the simple strategy.
- [NIST Dictionary of Algorithms and Data Structures — Radix sort](https://xlinux.nist.gov/dads/HTML/radixsort.html) describes how successive digit passes produce a sorted sequence.
- Explore the [sorting implementations](src/algorithms/), [stack operations](src/operations/), and [checker instruction parser](bonus/parsing/read_operations_bonus.c) in this repository.

### AI usage

During development, we used ChatGPT as a learning tool to understand how min/max extraction, chunk-based sorting, and binary radix sort work with two stacks. It also helped us understand how ranks represent values, how input disorder guides the choice of algorithm, and how the number of operations grows with input size.

---

**42 Common Core | push_swap**

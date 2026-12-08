*This project has been created as part of the 42 curriculum by advasseu, enviale.*

# push_swap

## Description

Sort a stack of integers (`a`) with a second stack (`b`) and the 11 Push_swap operations (`sa sb ss pa pb ra rb rr rra rrb rrr`), printing a short list of operations (stdout, one per line).

Four strategies are embedded and selectable at runtime:

| Flag | Strategy | Class (in operations) |
|---|---|---|
| `--simple` | Bubble sort adaptation (`sa`/`ra` passes) | O(n²) |
| `--medium` | Bucket sort, ~√n buckets | O(n√n) |
| `--complex` | LSD radix sort on rank indexes | O(n log n) |
| `--adaptive` (default) | Chooses one of the above from the disorder | see below |

`--bench` prints on **stderr**: disorder (%), strategy and class, total operations and the count of each operation.

## Instructions

```bash
make        # build push_swap (libft and ft_printf are git submodules)
make clean  # remove objects
make fclean # remove objects and binary
make re     # rebuild
```

```bash
git clone --recurse-submodules <repo>
./push_swap [--simple|--medium|--complex|--adaptive] [--bench] 4 67 3 87 23
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker_linux $ARG
```

Invalid input (non-integer, out of `int` range, duplicates) prints `Error` on stderr.

## Algorithms

**Disorder** = inversions / total pairs, computed once on the initial stack (0 = sorted, 1 = reversed, ≈ 0.5 for random input). Values are then replaced by their rank (0..n-1).

- **Simple (bubble)**: repeated passes where `sa` swaps a bigger top element with its neighbour and `ra` moves on; stops as soon as a pass makes no swap. At most n passes of ~n steps → O(n²) operations, so it is cheap on nearly sorted input.
- **Medium (buckets)**: buckets of size ≈ √n (+5 if n ≤ 100, +12 otherwise). Elements are pushed to `b` bucket by bucket (`rb` for the lower half of the current bucket), then the max of `b` is brought to the top (`rb`/`rrb`) and pushed back with `pa`. Elements are already grouped, so the max stays within ≈ √n of an end → O(n√n).
- **Complex (radix)**: LSD radix sort on ranks, one pass per bit (`pb` if bit = 0, else `ra`; then `pa` everything back). ⌈log₂ n⌉ passes × 2n operations → O(n log n).
- **Adaptive**: `disorder < 0.2` → simple; `0.2 ≤ disorder < 0.5` → medium; `disorder ≥ 0.5` → complex. Rationale: below 0.2 the stack is almost sorted and the quadratic method stops after a few passes; 0.5 is the disorder of a random input, where only the O(n log n) method stays predictable.

**Space**: no extra array; only the two stacks (O(n) nodes, `b` holds at most n) and O(1) variables.

## Contributions

Git identities: **advasseu** = commits "Adrien Vasseur" (GitHub `MrBlume`), **enviale** = commits "En-vle" (GitHub `En-vle`). 16 and 31 commits respectively. Both authors reviewed and can explain every file.

| Part | Written by | Modified / fixed by |
|---|---|---|
| `libft` submodule | advasseu | – |
| `ft_printf` submodule | enviale | advasseu: linked it as a submodule and updated the pointers |
| `Makefile` | advasseu | enviale: small fixes (1 line left) |
| Operations `fct_utils/*.c` (11 files) | enviale (~80 % of lines) | advasseu: adapted them to the stacks and bench counters, moved output to stdout |
| Stack structure and helpers (`push_swap.h`, `stack_utils.c`, `stack_utils2.c`) | enviale | advasseu: minor header updates |
| Parsing, flags, errors, duplicates (`main.c`, `main_utils.c`, `main_utils2.c`) | enviale | advasseu: rewired to the algorithms and bench; enviale: fixes (duplicates, "0" bug) |
| Disorder metric + 4 algorithms + `algos/utils.c` | advasseu (~80 % of lines) | enviale: norm rewrite, fixes, strategy-name display |
| `--bench` (`bench_utils.c`) | enviale | advasseu: counters and output updates; enviale: display fixes (disorder, zeros) |
| Norminette and final checks | enviale | – |
| README | advasseu (first draft) | both (final version) |

## Resources

- `man`, Google, Wikipedia (sorting algorithms, Big-O), 42 push_swap articles.

### Use of AI

AI was used for this readme and for the tests. Everything was reviewed, tested and is understood by both authors.
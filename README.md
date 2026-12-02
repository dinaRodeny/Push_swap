*This project has been created as part of the 42 curriculum by delroudi, erde-leo.*

# push_swap

## Description

`push_swap` is an algorithmic project from the 42 curriculum focused on data sorting and complexity optimization under strict operational constraints. 

The objective of the project is to sort a random list of unique integers in ascending order using two stacks (**Stack A** and **Stack B**) and a limited set of specific stack manipulation instructions (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`). The challenge lies not only in producing a valid sequence of operations that sorts the data, but using the **lowest possible number of moves**, pushing us to analyze time complexity, space management, and adaptive algorithmic strategies.

These are the movements allowed:
* **sa** : swap a - swap the first 2 elements at the top of stack a. Do nothing if there is only one or no elements.
* **sb** : swap b - swap the first 2 elements at the top of stack b. Do nothing if there is only one or no elements.
* **ss** : sa and sb at the same time.
* **pa** : push a - take the first element at the top of b and put it at the top of a. Do nothing if b is empty.
* **pb** : push b - take the first element at the top of a and put it at the top of b. Do nothing if a is empty.
* **ra** : rotate a - shift up all elements of stack a by 1. The first element becomes the last one.
* **rb** : rotate b - shift up all elements of stack b by 1. The first element becomes the last one.
* **rr** : ra and rb at the same time.
* **rra** : reverse rotate a - shift down all elements of stack a by 1. The last element becomes the first one.
* **rrb** : reverse rotate b - shift down all elements of stack b by 1. The last element becomes the first one.
* **rrr** : rra and rrb at the same time.

At the end, stack b must be empty and all integers must be in stack a, sorted in ascending order.

## Instructions
### Compilation & Usage
The project is compiled using `make` via the provided `Makefile`, which compiles the source files with `cc` and the `-Wall -Wextra -Werror` flags.

```bash
# Compile the push_swap executable
make

# Compile the checker bonus executable
make bonus

# Remove object files
make clean

# Remove object files and the executables
make fclean

# Recompile the project from scratch
make re
```

## Execution

The program outputs the sequence of instructions required to sort the numbers onto standard output. By default, it selects a strategy based on input size. You can also choose one explicitly:

```bash
./push_swap --simple 5 4 3 2 1
./push_swap --medium 5 4 3 2 1
./push_swap --complex 5 4 3 2 1
```

`--simple` uses selection sort, `--medium` uses chunk sort, and `--complex` uses radix sort. The optional `--bench` flag can be combined with any mode to print statistics to standard error. If no arguments are provided, the program returns immediately without output. Invalid arguments (non-integers, duplicates, or values exceeding *INT_MIN/INT_MAX*) display `Error` on standard error.

### Checker
Compile the bonus binary with `make bonus`and pass instructions via standard input:

```bash
make bonus
ARG="3 2 1 0"
./push_swap $ARG | ./checker$ARG
```

### How to use it in your projects

Include the header file in your C programs:

```c
#include "push_swap.h"
```

## Libraries

The project is written in C and relies exclusively on standard libraries allowed by the 42 School subject guidelines:

* `#include <stddef.h>`
* `#include <stdint.h>`
* `#include <stdlib.h>`
* `#include <unistd.h>`
* `#include <limits.h>`
* `#include "libft/libft.h"`
* `#include "printf/ft_printf.h"`

# Structure
``` C
typedef struct s_stack_node
{
    int value;
    int index;
    int rank;
    struct s_stack_node *next;
    struct s_stack_node *prev;
}   t_stack_node;

typedef struct s_bench
{
	int		enabled;
	double	disorder;
	int		total_ops;
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
}	t_bench;

typedef enum e_sort_mode
{
	SORT_ADAPTIVE,
	SORT_SIMPLE,
	SORT_MEDIUM,
	SORT_COMPLEX
}	t_sort_mode;
```

## Prototypes
```c
t_stack_node    *create_node(int value);
t_sort_mode     get_mode(const char *arg);

double  calc_disorder_pct(t_stack_node *stack);

void    add_node_back(t_stack_node **stack, int value);
void	algo_adaptive(t_stack_node **a, t_stack_node **b, t_bench *bench);
void	sort_two(t_stack_node **a, t_bench *bench);
void	sort_three(t_stack_node **a, t_bench *bench);
void	sort_up_to_five(t_stack_node **a, t_stack_node **b, t_bench *bench);
void	bring_min_to_top(t_stack_node **a, int size, t_bench *bench);
void	selection_sort(t_stack_node **a, t_stack_node **b, t_bench *bench);
void	push_chunks(t_stack_node **a, t_stack_node **b, int chunk_size,
		t_bench *bench);
void	rotate_b_to_rank(t_stack_node **b, int rank, int stack_size,
		t_bench *bench);
void	push_back_sorted(t_stack_node **a, t_stack_node **b, int size,
		t_bench *bench);
void	chunk_sort(t_stack_node **a, t_stack_node **b, t_bench *bench);
void	radix_pass(t_stack_node **a, t_stack_node **b, t_bench *bench,
		int bit);
void	radix_sort(t_stack_node **a, t_stack_node **b, t_bench *bench);
void	init_bench(t_bench *bench);
void	detect_bench_flag(int argc, char **argv, t_bench *bench);
void	print_disorder_stderr(double disorder);
void	print_single_op(const char *name, int count);
void	print_ops_breakdown_stderr(t_bench *bench);
void	print_bench(t_bench *bench, const char *strategy, const char *complex);
void	error_exit(t_stack_node **stack_a, t_stack_node **stack_b);
void	run_sort(t_stack_node **a, t_stack_node **b, t_bench *bench,
		t_sort_mode mode);
void	print_stats(t_bench *bench, t_sort_mode mode, int size);
void	free_values(char **values);
void	assign_ranks(t_stack_node *stack);


int	    sort_is_sorted(t_stack_node *stack);
int     get_stack_size(t_stack_node *st);
int	    detect_sort_mode(int argc, char **argv, t_sort_mode *mode);
int     is_push_swap_flag(const char *arg);
int     stack_init(t_stack_node **stack, int argc, char **argv);
int     index_disorder(t_stack_node *stack);
int     get_sign(const char **str);
int     parse_number(const char *str, int *number);
int     is_duplicate_number(t_stack_node *stack);
int     main(int argc, char **argv);
int     append_values(t_stack_node **stack, char **values);
int     append_argument(t_stack_node **stack, char *input);
int     find_min_pos(t_stack_node *stack);

int     swap(t_stack_node **stack);
void	sa(t_stack_node **a, t_bench *bench);
void	sb(t_stack_node **b, t_bench *bench);
void	ss(t_stack_node **a, t_stack_node **b, t_bench *bench);

int     push(t_stack_node **dst, t_stack_node **src);
void	pa(t_stack_node **a, t_stack_node **b, t_bench *bench);
void	pb(t_stack_node **b, t_stack_node **a, t_bench *bench);

int     rotate(t_stack_node **stack);
void	ra(t_stack_node **a, t_bench *bench);
void	rb(t_stack_node **b, t_bench *bench);
void	rr(t_stack_node **a, t_stack_node **b, t_bench *bench);

int     rev_rotate(t_stack_node **stack);
void    rra(t_stack_node **a, t_bench *bench);
void	rrb(t_stack_node **b, t_bench *bench);
void	rrr(t_stack_node **a, t_stack_node **b, t_bench *bench);
```

## Execution Modes & Strategy Dispatch
`main` parses optional flags (**--simple, --medium, --complex, --adaptive, and --bench**), initializes Stack A, and delegates execution to `run_sort`:

- **Explicit mode flags:** `--simple` invokes `selection_sort`, `--medium` invokes `chunk_sort`, and `--complex` invokes `radix_sort` directly.
- **Adaptive mode (default):** Invokes `algo_adaptive`, which returns immediately if the stack has fewer than two elements or is already sorted (`index_disorder == 0`), uses `sort_up_to_five` for *$N \le 5$*, and for *$N > 5$* dispatches by disorder percentage (`calc_disorder_pct`, returned on a `0.0`–`100.0` scale, matching the subject's `0.2` and `0.5` thresholds): `< 20.0%` (`< 0.2`) uses `selection_sort`, `20.0%` to `< 50.0%` (`0.2` to `< 0.5`) uses `chunk_sort`, and `>= 50.0%` (`>= 0.5`) uses `radix_sort`.

## Algorithms & Technical Justification

Because `push_swap` evaluates efficiency across different input sizes and disorder levels, relying on a single sorting approach is suboptimal in either small, nearly sorted, or heavily shuffled inputs.

After returning early for empty/single-element or already-sorted stacks, `algo_adaptive` handles small stacks (*$N \le 5$*) directly and then selects strategies for *$N > 5$* according to the disorder percentage (`calc_disorder_pct`), which measures inversion pairs out of *$\frac{N(N-1)}{2}$* total pairs:

**Small-Stack Fast Path** (*$N \le 5$* in `algo_adaptive`): *Direct Small-Stack Sorting & Minimum Extraction* (`sort_up_to_five`)
- **How it works:** For `size == 2`, `sort_two` swaps the top two elements with `sa` if needed. For `size == 3`, `sort_three` brings the largest element to the bottom (`ra` or `rra`) and uses `sa` if the top two remain out of order. For 4 or 5 elements, it brings the minimum of the remaining elements to the top of Stack A and pushes it to Stack B (`pb`) until 3 elements remain, sorts those 3 with `sort_three`, and pushes the elements back (`pa`).
- **Justification:** Keeps move counts low and deterministic for tiny stacks (well within the 12-move reference for 5 numbers).

1. **Low-Disorder / Simple Strategy** (`disorder < 20.0%` in `algo_adaptive`, or `--simple`): *Selection / Minimum Extraction* (`selection_sort`, defined in `simple_sort.c`)
- **How it works:** Repeatedly brings the minimum element to the top of Stack A (`bring_min_to_top`), pushes it to Stack B (`pb`), and then pushes everything back (`pa`).
- **Justification:** When disorder is below `20.0%` (`< 0.2`), the stack is already close to sorted order, so extracting the few out-of-place minimums avoids heavier partitioning or bit passes. As a general algorithm, selection runs in *$O(n^2)$* operations in the worst case.

2. **Medium-Disorder Strategy** (`20.0% <= disorder < 50.0%` in `algo_adaptive`, or `--medium`): *Chunk Sort* (`chunk_sort`, defined in `medium_sort.c`)
- **How it works:** Assigns normalized ranks (`0` to `N - 1`), splits elements into range chunks, pushes active chunk elements to Stack B (`pb`) with rotation adjustments, and returns elements to Stack A (`pa`) in descending order by rotating each maximum via the shortest path.
- **Justification:** Handles moderate disorder (`0.2` to `< 0.5`) with bounded rotation cost, scaling around *$O(n\sqrt{n})$* operations in the stack model.

3. **High-Disorder Strategy** (`disorder >= 50.0%` in `algo_adaptive`, or `--complex`): *Radix Sort (LSD Binary)* (`radix_sort`, defined in `complex_sort.c`)
- **How it works:** Operates on normalized ranks (`0` to `N - 1`) in binary passes from bit `0` up to the highest bit of `N - 1`. In each pass, elements with a `0` bit are pushed to Stack B (`pb`) and elements with a `1` bit are rotated in Stack A (`ra`), followed by pushing elements back from Stack B (`pa`).
- **Justification:** For high disorder (`>= 50.0%`, or `>= 0.5`) and larger inputs, binary LSD radix passes provide predictable *$O(n \log_2 n)$* bit-level scaling without repeated full-stack minimum scans.

**Space Complexity:** Across both stacks and helper structures, auxiliary space is *$O(n)$* for the doubly linked list nodes (`t_stack_node`) and rank/index metadata.

## Contributions and Team roles

This project was developed collaboratively by **delroudi** and **erde-leo**:

* ***delroudi***: Implemented the Makefile, core sorting algorithms, stack and node structures, and worked on the `get_next_line` integration for the bonus `checker`.

* ***erde-leo***: Implemented stack operations/moves, disorder calculation, `algo_adaptive`, the benchmark feature, `checker` structure/silent operations, and the `README`.

* ***Shared work***: Co-designed main, *push_swap.h* and *error handling*. Both contributors also ran tests, verified memory/edge cases, end-to-end code and text review and ensured code compliance with the Norminette.

## Resources & AI Usage
### References and Documentation

* **Peer to Peer:** with other students in 42 Málaga and following campus learning methodologies (asking for doubts and making evaluations to others).

* **Cormen, T. H. et al.** — *Introduction to Algorithms (CLRS)*: Reference for Selection Sort, linear-time Radix Sort, and stack data structures.
* **Jamie Dawson** — [Push_swap: The least amount of moves with two stacks](https://medium.com/@jamierobertdawson/push-swap-the-least-amount-of-moves-with-two-stacks-d1e76a71789a): Guide on index normalization and binary LSD Radix Sort.
* **A. Yigit Ogun** — [Push_swap Tutorial](https://medium.com/@ayogun/push-swap-c1f5d2d41e97): Breakdown of chunk/range partitioning and rotation cost optimization.
* **GeeksforGeeks** — [Selection Sort](https://www.geeksforgeeks.org/selection-sort/) & [Radix Sort](https://www.geeksforgeeks.org/radix-sort/): Online algorithmic references and complexity comparisons.

 ### Artificial Intelligence Usage
AI was used as a complementary learning tool during the development of this project for:

* **Conceptual Understanding:** Comparing the theoretical operation counts of Chunk Sort versus Binary Radix Sort across different input sizes (N = 100 and N = 500) and understanding bit wise manipulation for index-normalized Radix Sort.
* **Bonus (`checker`) & Documentation:** Consulted to clarify specific doubts about the `checker` behavior, and `Makefile` structure.
* **Algorithm Selection and Strategy:** Choosing the best sorting approach. AI can explain and compare different strategies (such as Radix Sort for simplicity and efficiency with large stacks, or Cost-Analysis / Chunk Sort algorithms for minimizing total operations).
* **Edge Cases and test generation:** Generating randomized integer permutations and boundary test cases (e.g., INT_MAX, INT_MIN, duplicate inputs, and already-sorted arrays) to stress-test our parser and sorting routines.

* *Note: All code and implementations have been individually written, verified, and tested by the authors.*
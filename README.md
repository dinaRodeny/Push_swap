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

# Remove object files
make clean

# Remove object files and the executable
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
void	simple_sort(t_stack_node **a, t_stack_node **b, t_bench *bench);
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
`main` parses optional flags (**--simple, --medium, --complex, --adaptive, and --bench**), initializes Stack A, and delegates execution to run_sort:

**Explicit mode flags:** *--simple* invokes *simple_sort*, *--medium* invokes *chunk_sort*, and *--complex* invokes *radix_sort* directly.

**Adaptive mode (default):** Invokes *algo_adaptive*, which returns early for empty/single-element stacks or already-sorted input (index_disorder == 0), uses *sort_up_to_five* for *N <= 5*, *chunk_sort* for *5 < N <= 100*, and *radix_sort* for *N > 100*.

## Algorithms & Technical Justification

Because `push_swap` evaluates efficiency across vastly different input sizes, and because benchmark thresholds scale non-linearly, relying on a single sorting algorithm leads to suboptimal instruction counts on either very small or very large datasets.

To achieve strong performance across all test cases, *algo_adaptive* dispatches based on input size ($N$)—after returning early if $N < 2$ or if the stack is already sorted (index_disorder == 0)—while keeping a dedicated **Simple selection** algorithm (simple_sort) alongside the **Medium** and **Complex** strategies required by the subject:

**Small-Stack Fast Path** (N <= 5 in *algo_adaptive*): *Direct Small-Stack Sorting & Minimum Extraction* (**sort_up_to_five**)
* How it works: For size == 2, **sort_two** swaps the top two elements with sa if needed. For size == 3, **sort_three** brings the largest value to the bottom via ra or rra and uses sa if the top two remain out of order. For 4 or 5 elements, it brings the minimum of the remaining elements to the top of Stack A and pushes it to Stack B (pb) until 3 elements remain, sorts those 3 with sort_three, and pushes the elements back (pa).
* Justification: For *N <= 5*, asymptotic complexity is negligible, and combining direct cases with minimum extraction keeps instruction counts low and deterministic—well within the 12-operation limit for 5 numbers.

1. **Simple Strategy**: *Selection / Minimum Extraction (simple_sort)*
* How it works: Iterates over the active elements in Stack A, brings the minimum value to the top (*bring_min_to_top*), pushes it to Stack B (pb), and finally pushes all elements back to Stack A (pa).
* Justification: Runs in *$O(n^2)$* time. While too slow in movement count for large stacks, it provides a clean, straightforward reference implementation of selection-based sorting on two stacks.

2. **Medium Strategy** (*5 < N <= 100* in *algo_adaptive*): *Chunk Sort (Range / Butterfly Partitioning)*
* How it works: Input values are normalized to sorted indices (*0 to N - 1*) and split into index ranges (*"chunks"*). Elements in the active chunk are pushed to Stack B (pb), rotating lower-half elements to the bottom of Stack B (rb) to form a structured distribution. Once Stack A is empty, elements are returned to Stack A (pa) in descending order by rotating each current maximum to the top via the shortest path.
* Justification: Pure *$O(n^2)$* approaches exceed the 700-operation target at *$N = 100$*, whereas fixed bitwise passes can be less competitive than range-based partitioning at this scale. *Chunk Sort* balances rotation cost and lookup distance, consistently achieving around 550–650 operations for 100 integers.

3. **Complex Strategy** (*N > 100* in *algo_adaptive*): *Radix Sort (LSD Binary)*
* How it works: Operates on normalized indices (*0 to N - 1*) using Least Significant Digit (LSD) binary passes from bit 0 up to the highest bit needed for *N - 1*. In each pass, elements with a 0 bit are pushed to Stack B (pb) and elements with a 1 bit are rotated in Stack A (ra), followed by pushing everything back from Stack B (pa).
* Justification: For *$N = 500$*, repeated minimum/maximum searches incur heavy rotation overhead. Binary *Radix Sort* runs in *$O(n \log_2 n)$* time without element comparisons, requiring *$\lceil \log_2(500) \rceil = 9$* bit passes and staying comfortably within the 5,500-operation benchmark (around ~5,000 moves in your tests).

## Contributions and Team roles

This project was developed collaboratively by **delroudi** and **erde-leo**:

* ***delroudi***: Implemented the Makefile, core sorting algorithms, stack and node structures, and main.

* ***erde-leo***: Implemented stack operations/moves, disorder calculation, algo_adaptive, the benchmark feature, and the README.

* ***Shared work***: Co-designed *push_swap.h* and *error handling*. Both contributors also ran tests and ensured code compliance with the Norminette.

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
* **Algorithm Selection and Strategy:** Choosing the best sorting approach. AI can explain and compare different strategies (such as Radix Sort for simplicity and efficiency with large stacks, or Cost-Analysis / Chunk Sort algorithms for minimizing total operations).
* **Edge Cases and test generation:** Generating randomized integer permutations and boundary test cases (e.g., INT_MAX, INT_MIN, duplicate inputs, and already-sorted arrays) to stress-test our parser and sorting routines.

* *Note: All code and implementations have been individually written, verified, and tested by the authors.*
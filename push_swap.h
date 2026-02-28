#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>

/* Strategy Constants */
# define SIMPLE 1
# define MEDIUM 2
# define COMPLEX 3
# define ADAPTIVE 4

/*
** ==========================
** Structs
** ==========================
*/

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
	t_node	*head;
	t_node	*bottom;
	int		size;
	int		*arr;
}	t_stack;

typedef struct s_bench
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
	int	total;
}	t_bench;

typedef struct s_data
{
	t_stack	*a;
	t_stack	*b;
	t_bench	bench;
	int		strategy;
	double	disorder;
	int		bench_mode;
}	t_data;

/*
** ==========================
** Core Operations
** ==========================
*/

void	sa(t_data *data);
void	sb(t_data *data);
void	ss(t_data *data);
void	pa(t_data *data);
void	pb(t_data *data);
void	ra(t_data *data);
void	rb(t_data *data);
void	rr(t_data *data);
void	rra(t_data *data);
void	rrb(t_data *data);
void	rrr(t_data *data);
void	assign_indices(t_stack *a);
int	get_position_index(t_stack *s, int idx);

/*
** ==========================
** Stack Helpers
** ==========================
*/

t_stack	*new_stack(void);
t_node	*new_node(int value);
int		ft_size(t_stack *s);
int		ft_is_sorted(t_stack *s);
int		ft_min(t_stack *s);
int		ft_max(t_stack *s);
int		get_position(t_stack *s, int value);
void	update_stack_array(t_stack *stack);
int		ft_add_tostack(t_stack *stack, int num);
void	ft_putnbr_fd(int n, int fd);
void	ft_putstr_fd(char *s, int fd);

/*
** ==========================
** Parsing & Validation
** ==========================
*/

long	ft_atoi(const char *str);
int		ft_valid_num(char *str);
int		ft_duplicate(t_stack *stack);
void	parse_arguments(int argc, char **argv, t_data *data);
void	error_exit(t_data *data);
void	free_data(t_data *data);
int		ft_isdigit(int c);
void	ft_bzero(void *s, size_t n);
int		ft_strncmp(const char *s1, const char *s2, size_t n);

/*
** ==========================
** Algorithms
** ==========================
*/

void	small_sort_2(t_data *data);
void	small_sort_3(t_data *data);
void	small_sort_4(t_data *data);
void	small_sort_5(t_data *data);
void	simple_algo(t_data *data);
void	medium_algo(t_data *data);
void	complex_algo(t_data *data);
void	adaptive_algo(t_data *data);

/*
** ==========================
** Utilities
** ==========================
*/

double	disorder_calc(t_stack *stack);
int		ft_sqrt(int number);

/*
** ==========================
** Benchmarking
** ==========================
*/

void	print_benchmark(t_data *data);

#endif

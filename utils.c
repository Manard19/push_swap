#include "push_swap.h"

/* ========================= */
/*          FREEING          */
/* ========================= */

void	free_stack(t_stack *stack)
{
	t_node	*temp;
	t_node	*next;

	if (!stack)
		return ;
	temp = stack->head;
	while (temp)
	{
		next = temp->next;
		free(temp);
		temp = next;
	}
	if (stack->arr)
		free(stack->arr);
	free(stack);
}

void	free_data(t_data *data)
{
	if (!data)
		return ;
	free_stack(data->a);
	free_stack(data->b);
}

void	error_exit(t_data *data)
{
	free_data(data);
	write(2, "Error\n", 6);
	exit(1);
}

/* ========================= */
/*       BENCH PRINTING      */
/* ========================= */

static void	print_strategy(t_data *data)
{
	if (data->strategy == SIMPLE)
		ft_putstr_fd("[bench] strategy: Simple / O(n^2)\n", 2);
	else if (data->strategy == MEDIUM)
		ft_putstr_fd("[bench] strategy: Medium / O(n √ n)\n", 2);
	else if (data->strategy == COMPLEX)
		ft_putstr_fd("[bench] strategy: Complex / O(n log n)\n", 2);
	else
	{
		if (data->disorder < 0.20)
			ft_putstr_fd("[bench] strategy: Adaptive / O(n)\n", 2);
		else if (data->disorder < 0.50)
			ft_putstr_fd("[bench] strategy: Adaptive / O(n √ n)\n", 2);
		else
			ft_putstr_fd("[bench] strategy: Adaptive / O(n log n)\n", 2);
	}
}

static void	print_disorder(double d)
{
	int	pct;

	pct = (int)(d * 10000 + 0.5);
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(pct / 100, 2);
	ft_putstr_fd(".", 2);
	if ((pct % 100) < 10)
		ft_putstr_fd("0", 2);
	ft_putnbr_fd(pct % 100, 2);
	ft_putstr_fd("%\n", 2);
}

void	print_benchmark(t_data *data)
{
	if (!data || !data->bench_mode)
		return ;

	print_disorder(data->disorder);
	print_strategy(data);

	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(data->bench.total, 2);
	ft_putstr_fd("\n", 2);

	ft_putstr_fd("[bench] sa: ", 2);
	ft_putnbr_fd(data->bench.sa, 2);
	ft_putstr_fd(" sb: ", 2);
	ft_putnbr_fd(data->bench.sb, 2);
	ft_putstr_fd(" ss: ", 2);
	ft_putnbr_fd(data->bench.ss, 2);
	ft_putstr_fd(" pa: ", 2);
	ft_putnbr_fd(data->bench.pa, 2);
	ft_putstr_fd(" pb: ", 2);
	ft_putnbr_fd(data->bench.pb, 2);
	ft_putstr_fd("\n", 2);

	ft_putstr_fd("[bench] ra: ", 2);
	ft_putnbr_fd(data->bench.ra, 2);
	ft_putstr_fd(" rb: ", 2);
	ft_putnbr_fd(data->bench.rb, 2);
	ft_putstr_fd(" rr: ", 2);
	ft_putnbr_fd(data->bench.rr, 2);
	ft_putstr_fd(" rra: ", 2);
	ft_putnbr_fd(data->bench.rra, 2);
	ft_putstr_fd(" rrb: ", 2);
	ft_putnbr_fd(data->bench.rrb, 2);
	ft_putstr_fd(" rrr: ", 2);
	ft_putnbr_fd(data->bench.rrr, 2);
	ft_putstr_fd("\n", 2);
}
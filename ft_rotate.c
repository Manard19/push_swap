#include "push_swap.h"

static void	rotate_stack(t_stack *stack)
{
	t_node	*first;

	if (!stack || stack->size < 2)
		return ;
	first = stack->head;
	stack->head = first->next;
	stack->head->prev = NULL;
	first->next = NULL;
	first->prev = stack->bottom;
	stack->bottom->next = first;
	stack->bottom = first;
	update_stack_array(stack);
}

void	ra(t_data *data)
{
	rotate_stack(data->a);
	write(1, "ra\n", 3);
	if (data->bench_mode)
	{
		data->bench.ra++;
		data->bench.total++;
	}
}

void	rb(t_data *data)
{
	rotate_stack(data->b);
	write(1, "rb\n", 3);
	if (data->bench_mode)
	{
		data->bench.rb++;
		data->bench.total++;
	}
}

void	rr(t_data *data)
{
	rotate_stack(data->a);
	rotate_stack(data->b);
	write(1, "rr\n", 3);
	if (data->bench_mode)
	{
		data->bench.rr++;
		data->bench.total++;
	}
}
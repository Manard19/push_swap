#include "push_swap.h"

static void	reverse_rotate_stack(t_stack *stack)
{
	t_node	*last;

	if (!stack || stack->size < 2)
		return ;
	last = stack->bottom;
	stack->bottom = last->prev;
	stack->bottom->next = NULL;
	last->prev = NULL;
	last->next = stack->head;
	stack->head->prev = last;
	stack->head = last;
	update_stack_array(stack);
}

void	rra(t_data *data)
{
	reverse_rotate_stack(data->a);
	write(1, "rra\n", 4);
	if (data->bench_mode)
	{
		data->bench.rra++;
		data->bench.total++;
	}
}

void	rrb(t_data *data)
{
	reverse_rotate_stack(data->b);
	write(1, "rrb\n", 4);
	if (data->bench_mode)
	{
		data->bench.rrb++;
		data->bench.total++;
	}
}

void	rrr(t_data *data)
{
	reverse_rotate_stack(data->a);
	reverse_rotate_stack(data->b);
	write(1, "rrr\n", 4);
	if (data->bench_mode)
	{
		data->bench.rrr++;
		data->bench.total++;
	}
}
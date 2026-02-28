#include "push_swap.h"

int	ft_min(t_stack *s)
{
	t_node	*temp;
	int		min;

	if (!s || !s->head)
		return (0);
	temp = s->head;
	min = temp->value;
	while (temp)
	{
		if (temp->value < min)
			min = temp->value;
		temp = temp->next;
	}
	return (min);
}

void	ft_move_to_top(t_data *data, int value)
{
	int	pos;
	int	size;

	size = ft_size(data->a);
	pos = get_position(data->a, value);
	while (pos > 0)
	{
		if (pos <= size / 2)
			ra(data);
		else
			rra(data);
		pos = get_position(data->a, value);
	}
}

void	simple_algo(t_data *data)
{
	int	min_v;

	if (ft_size(data->a) <= 1)
		return ;
	if (ft_size(data->a) == 2)
	{
		if (data->a->head->value > data->a->head->next->value)
			sa(data);
		return ;
	}
	while (ft_size(data->a) > 3)
	{
		min_v = ft_min(data->a);
		ft_move_to_top(data, min_v);
		pb(data);
	}
	small_sort_3(data);
	while (ft_size(data->b) > 0)
		pa(data);
}

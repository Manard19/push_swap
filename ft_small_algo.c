#include "push_swap.h"

void	small_sort_2(t_data *data)
{
	if (data->a->head->value > data->a->head->next->value)
		sa(data);
}

void	small_sort_3(t_data *data)
{
	int	max_i;

	max_i = ft_max(data->a);
	if (data->a->head->index == max_i)
		ra(data);
	else if (data->a->head->next->index == max_i)
		rra(data);
	if (data->a->head->value > data->a->head->next->value)
		sa(data);
}

void	small_sort_4(t_data *data)
{
	int	min_v;

	min_v = ft_min(data->a);
	while (ft_size(data->a) > 3)
	{
		if (data->a->head->value == min_v)
			pb(data);
		else
			ra(data);
	}
	small_sort_3(data);
	pa(data);
}

void	small_sort_5(t_data *data)
{
	int	min_v;
	int	pushed;

	pushed = 0;
	while (pushed < 2)
	{
		min_v = ft_min(data->a);
		while (data->a->head->value != min_v)
			ra(data);
		pb(data);
		pushed++;
	}
	small_sort_3(data);
	if (data->b->head && data->b->head->next
		&& data->b->head->value < data->b->head->next->value)
		sb(data);
	pa(data);
	pa(data);
}

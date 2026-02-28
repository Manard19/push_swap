#include "push_swap.h"

static int	ft_sqrt_local(int num)
{
	int	sr;

	if (num <= 0)
		return (0);
	sr = 1;
	while (sr <= num / sr)
		sr++;
	return (sr - 1);
}

static int	calculate_chunk(int size)
{
	int		sqrt_val;
	double	factor;

	sqrt_val = ft_sqrt_local(size);
	if (size <= 100)
		factor = 1.5;
	else
		factor = 1.43;
	return ((int)(sqrt_val * factor));
}

static void	move_index_to_top_b(t_data *data, int idx)
{
	int	pos;
	int	size;

	if (!data || !data->b || !data->b->head)
		return ;
	size = ft_size(data->b);
	pos = get_position_index(data->b, idx);
	while (pos > 0)
	{
		if (pos <= size / 2)
			rb(data);
		else
			rrb(data);
		pos = get_position_index(data->b, idx);
	}
}

static void	back_to_a(t_data *data)
{
	int	max_i;

	while (ft_size(data->b) > 0)
	{
		max_i = ft_max(data->b);          /* max INDEX */
		move_index_to_top_b(data, max_i);
		pa(data);
	}
}

static void	push_to_b(t_data *data, int chunk_size)
{
	int	i;

	i = 0;
	while (data->a->head)
	{
		if (data->a->head->index <= i)
		{
			pb(data);
			i++;
		}
		else if (data->a->head->index <= (i + chunk_size))
		{
			pb(data);
			rb(data);
			i++;
		}
		else
			ra(data);
	}
}

void	medium_algo(t_data *data)
{
	int	chunk;

	if (!data || ft_is_sorted(data->a))
		return ;
	chunk = calculate_chunk(ft_size(data->a));
	push_to_b(data, chunk);
	back_to_a(data);
}
#include "push_swap.h"

static int	bits_count(t_stack *stack)
{
	int	max_index;
	int	bit;
	int	val;

	max_index = ft_max(stack);
	bit = 0;
	val = 1;
	while (val <= max_index)
	{
		val *= 2;
		bit++;
	}
	return (bit);
}

static int	bit_exist(int n, int bit)
{
	return ((n >> bit) & 1);
}

static void	sort_bits(t_data *data, int pos)
{
	int	size;
	int	i;

	size = ft_size(data->a);
	i = 0;
	while (i < size)
	{
		if (bit_exist(data->a->head->index, pos))
			ra(data);
		else
			pb(data);
		i++;
	}
	while (ft_size(data->b) > 0)
		pa(data);
}

void	complex_algo(t_data *data)
{
	int	max_bits;
	int	bit;

	if (ft_is_sorted(data->a))
		return ;
	if (ft_size(data->a) <= 5)
	{
		simple_algo(data);
		return ;
	}
	max_bits = bits_count(data->a);
	bit = 0;
	while (bit < max_bits)
	{
		sort_bits(data, bit);
		bit++;
	}
}
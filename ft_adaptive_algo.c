#include "push_swap.h"

static void	strategy_picker(t_data *data, double disorder)
{
	if (disorder < 0.20)
		simple_algo(data);
	else if (disorder < 0.50)
		medium_algo(data);
	else
		complex_algo(data);
}

void	adaptive_algo(t_data *data)
{
	int		size;
	double	disorder;

	if (ft_is_sorted(data->a))
		return ;
	size = ft_size(data->a);
	if (size <= 5)
	{
		if (size == 2)
			small_sort_2(data);
		else if (size == 3)
			small_sort_3(data);
		else if (size == 4)
			small_sort_4(data);
		else
			small_sort_5(data);
		return ;
	}
	disorder = disorder_calc(data->a);
	data->disorder = disorder;
	strategy_picker(data, disorder);
}
#include "push_swap.h"

static void	setup_data(t_data *data)
{
	data->a = new_stack();
	data->b = new_stack();
	data->strategy = ADAPTIVE;
	data->disorder = 0.0;
	data->bench_mode = 0;
	ft_bzero(&data->bench, sizeof(t_bench));
	if (!data->a || !data->b)
		error_exit(data);
}

static void	execute_sorting(t_data *data)
{
	int	size;

	if (ft_is_sorted(data->a))
	{
		data->disorder = 0.0;
		return ;
	}
	data->disorder = disorder_calc(data->a);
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
	if (data->strategy == SIMPLE)
		simple_algo(data);
	else if (data->strategy == MEDIUM)
		medium_algo(data);
	else if (data->strategy == COMPLEX)
		complex_algo(data);
	else
		adaptive_algo(data);
}

int	main(int argc, char **argv)
{
	t_data	data;

	if (argc < 2)
		return (0);
	setup_data(&data);
	parse_arguments(argc, argv, &data);
	assign_indices(data.a);
	update_stack_array(data.a);
	update_stack_array(data.b);
	execute_sorting(&data);
	print_benchmark(&data);
	free_data(&data);
	return (0);
}
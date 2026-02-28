#include "push_swap.h"

static long	ft_atoi_safe(const char *str)
{
	long	res;
	long	sign;
	int		i;

	if (!str)
		return (0);
	res = 0;
	sign = 1;
	i = 0;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		res = res * 10 + (str[i] - '0');
		i++;
	}
	return (res * sign);
}

int	ft_valid_num(char *str)
{
	int	i;

	if (!str)
		return (0);
	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

int	ft_duplicate(t_stack *stack)
{
	t_node	*tmp;
	t_node	*tmp2;

	if (!stack || !stack->head || !stack->head->next)
		return (0);
	tmp = stack->head;
	while (tmp)
	{
		tmp2 = tmp->next;
		while (tmp2)
		{
			if (tmp->value == tmp2->value)
				return (1);
			tmp2 = tmp2->next;
		}
		tmp = tmp->next;
	}
	return (0);
}

static int	is_flag(const char *s)
{
	return (s && s[0] == '-' && s[1] == '-');
}

static void	apply_flag(t_data *data, char *arg)
{
	if (ft_strncmp(arg, "--bench", 8) == 0)
		data->bench_mode = 1;
	else if (ft_strncmp(arg, "--simple", 9) == 0)
		data->strategy = SIMPLE;
	else if (ft_strncmp(arg, "--medium", 9) == 0)
		data->strategy = MEDIUM;
	else if (ft_strncmp(arg, "--complex", 10) == 0)
		data->strategy = COMPLEX;
	else if (ft_strncmp(arg, "--adaptive", 11) == 0)
		data->strategy = ADAPTIVE;
	else
		error_exit(data);
}

void	parse_arguments(int argc, char **argv, t_data *data)
{
	int		i;
	long	num;

	i = 1;
	while (i < argc && is_flag(argv[i]))
	{
		apply_flag(data, argv[i]);
		i++;
	}
	while (i < argc)
	{
		if (!ft_valid_num(argv[i]))
			error_exit(data);
		num = ft_atoi_safe(argv[i]);
		if (num > INT_MAX || num < INT_MIN)
			error_exit(data);
		if (!ft_add_tostack(data->a, (int)num))
			error_exit(data);
		i++;
	}
	if (ft_duplicate(data->a))
		error_exit(data);
}
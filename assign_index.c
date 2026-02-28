#include "push_swap.h"

static void	sort_int_array(int *arr, int n)
{
	int	i;
	int	j;
	int	tmp;

	i = 0;
	while (i < n - 1)
	{
		j = 0;
		while (j < n - 1 - i)
		{
			if (arr[j] > arr[j + 1])
			{
				tmp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = tmp;
			}
			j++;
		}
		i++;
	}
}

static int	find_rank(int *sorted, int n, int value)
{
	int	i;

	i = 0;
	while (i < n)
	{
		if (sorted[i] == value)
			return (i);
		i++;
	}
	return (-1);
}

void	assign_indices(t_stack *a)
{
	int		n;
	int		*sorted;
	int		i;
	t_node	*cur;

	if (!a || !a->head)
		return ;
	n = ft_size(a);
	sorted = malloc(sizeof(int) * n);
	if (!sorted)
		return ;
	cur = a->head;
	i = 0;
	while (cur)
	{
		sorted[i++] = cur->value;
		cur = cur->next;
	}
	sort_int_array(sorted, n);
	cur = a->head;
	while (cur)
	{
		cur->index = find_rank(sorted, n, cur->value);
		cur = cur->next;
	}
	free(sorted);
}
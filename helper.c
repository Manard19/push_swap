#include "push_swap.h"

t_node	*new_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->value = value;
	node->index = -1;
	node->next = NULL;
	node->prev = NULL;
	return (node);
}

t_stack	*new_stack(void)
{
	t_stack	*stack;

	stack = malloc(sizeof(t_stack));
	if (!stack)
		return (NULL);
	stack->head = NULL;
	stack->bottom = NULL;
	stack->size = 0;
	stack->arr = NULL;
	return (stack);
}

int	ft_add_tostack(t_stack *stack, int num)
{
	t_node	*node;

	if (!stack)
		return (0);
	node = new_node(num);
	if (!node)
		return (0);
	if (stack->size == 0)
	{
		stack->head = node;
		stack->bottom = node;
	}
	else
	{
		node->prev = stack->bottom;
		stack->bottom->next = node;
		stack->bottom = node;
	}
	stack->size++;
	return (1);
}

int	get_position(t_stack *s, int value)
{
	int		pos;
	t_node	*temp;

	if (!s)
		return (-1);
	temp = s->head;
	pos = 0;
	while (temp)
	{
		if (temp->value == value)
			return (pos);
		temp = temp->next;
		pos++;
	}
	return (-1);
}

int	get_position_index(t_stack *s, int idx)
{
	int		pos;
	t_node	*temp;

	if (!s)
		return (-1);
	temp = s->head;
	pos = 0;
	while (temp)
	{
		if (temp->index == idx)
			return (pos);
		temp = temp->next;
		pos++;
	}
	return (-1);
}

int	ft_size(t_stack *s)
{
	if (!s)
		return (0);
	return (s->size);
}

int	ft_is_sorted(t_stack *s)
{
	t_node	*temp;

	if (!s || s->size < 2)
		return (1);
	temp = s->head;
	while (temp->next)
	{
		if (temp->value > temp->next->value)
			return (0);
		temp = temp->next;
	}
	return (1);
}

void	update_stack_array(t_stack *stack)
{
	int		i;
	int		*new_arr;
	t_node	*temp;

	if (!stack)
		return ;
	new_arr = NULL;
	if (stack->size > 0)
	{
		new_arr = malloc(sizeof(int) * stack->size);
		if (!new_arr)
			return ;
		temp = stack->head;
		i = 0;
		while (temp)
		{
			new_arr[i++] = temp->value;
			temp = temp->next;
		}
	}
	if (stack->arr)
		free(stack->arr);
	stack->arr = new_arr;
}

void	ft_putstr_fd(char *s, int fd)
{
	if (!s)
		return ;
	while (*s)
		write(fd, s++, 1);
}

void	ft_putnbr_fd(int n, int fd)
{
	char	c;

	if (n == -2147483648)
	{
		write(fd, "-2147483648", 11);
		return ;
	}
	if (n < 0)
	{
		write(fd, "-", 1);
		n = -n;
	}
	if (n >= 10)
		ft_putnbr_fd(n / 10, fd);
	c = (n % 10) + '0';
	write(fd, &c, 1);
}
int	ft_max(t_stack *s)
{
	t_node	*temp;
	int		max;

	if (!s || !s->head)
		return (0);
	temp = s->head;
	max = temp->index;
	while (temp)
	{
		if (temp->index > max)
			max = temp->index;
		temp = temp->next;
	}
	return (max);
}
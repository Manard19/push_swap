#include "push_swap.h"

static t_node	*detach_top(t_stack *s)
{
	t_node	*n;

	if (!s || !s->head)
		return (NULL);
	n = s->head;
	s->head = n->next;
	if (s->head)
		s->head->prev = NULL;
	else
		s->bottom = NULL;
	n->next = NULL;
	n->prev = NULL;
	s->size--;
	update_stack_array(s);
	return (n);
}

static void	attach_top(t_stack *s, t_node *n)
{
	if (!s || !n)
		return ;
	n->prev = NULL;
	n->next = s->head;
	if (s->head)
		s->head->prev = n;
	else
		s->bottom = n;
	s->head = n;
	s->size++;
	update_stack_array(s);
}

void	pa(t_data *data)
{
	t_node	*n;

	if (!data || !data->b || !data->b->head)
		return ;
	n = detach_top(data->b);
	attach_top(data->a, n);
	write(1, "pa\n", 3);
	if (data->bench_mode)
	{
		data->bench.pa++;
		data->bench.total++;
	}
}

void	pb(t_data *data)
{
	t_node	*n;

	if (!data || !data->a || !data->a->head)
		return ;
	n = detach_top(data->a);
	attach_top(data->b, n);
	write(1, "pb\n", 3);
	if (data->bench_mode)
	{
		data->bench.pb++;
		data->bench.total++;
	}
}
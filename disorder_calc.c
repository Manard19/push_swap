/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder_calc.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maldweri <maldweri@learner.42.tech>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 16:53:31 by maldweri          #+#    #+#             */
/*   Updated: 2026/02/25 16:40:00 by maldweri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* Calculates fraction of inversions in stack array */
double	disorder_calc(t_stack *stack)
{
	int	i;
	int	j;
	int	miss;
	int	total;
	int	size;

	if (!stack || !stack->arr)
		return (0.0);
	size = ft_size(stack);
	miss = 0;
	total = 0;
	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			total++;
			if (stack->arr[i] > stack->arr[j])
				miss++;
			j++;
		}
		i++;
	}
	if (total == 0)
		return (0.0);
	return ((double)miss / (double)total);
}
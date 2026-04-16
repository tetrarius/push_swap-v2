/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aravakia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 18:30:37 by aravakia          #+#    #+#             */
/*   Updated: 2026/04/16 18:30:50 by aravakia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_min_pos(t_stack *a)
{
	t_node	*tmp;
	int		min;
	int		pos;
	int		i;

	tmp = a->top;
	min = tmp->value;
	pos = 0;
	i = 0;
	while (tmp)
	{
		if (tmp->value < min)
		{
			min = tmp->value;
			pos = i;
		}
		tmp = tmp->next;
		i++;
	}
	return (pos);
}

static void	rotate_to_top(t_ps *ps, int pos)
{
	int	size;

	size = ps->a.size;
	if (pos <= size / 2)
	{
		while (pos-- > 0)
			ra(ps);
	}
	else
	{
		pos = size - pos;
		while (pos-- > 0)
			rra(ps);
	}
}

void	algo_simple(t_ps *ps)
{
	int	pos;

	while (ps->a.size > 0)
	{
		pos = find_min_pos(&ps->a);
		rotate_to_top(ps, pos);
		pb(ps);
	}
	while (ps->b.size > 0)
		pa(ps);
}

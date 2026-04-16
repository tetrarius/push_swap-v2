/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aravakia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 18:50:19 by aravakia          #+#    #+#             */
/*   Updated: 2026/04/16 18:50:33 by aravakia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_3(t_ps *ps)
{
	int	a;
	int	b;
	int	c;

	a = ps->a.top->value;
	b = ps->a.top->next->value;
	c = ps->a.top->next->next->value;
	if (a > b && b < c && a < c)
		sa(ps);
	else if (a > b && b > c)
	{
		sa(ps);
		rra(ps);
	}
	else if (a > b && b < c && a > c)
		ra(ps);
	else if (a < b && b > c && a < c)
	{
		sa(ps);
		ra(ps);
	}
	else if (a < b && b > c && a > c)
		rra(ps);
}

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

static void	push_min_to_b(t_ps *ps)
{
	int	pos;

	pos = find_min_pos(&ps->a);
	if (pos <= ps->a.size / 2)
	{
		while (pos-- > 0)
			ra(ps);
	}
	else
	{
		pos = ps->a.size - pos;
		while (pos-- > 0)
			rra(ps);
	}
	pb(ps);
}

void	algo_small(t_ps *ps)
{
	if (ps->a.size == 2)
	{
		if (!is_sorted(&ps->a))
			sa(ps);
	}
	else if (ps->a.size == 3)
		sort_3(ps);
	else if (ps->a.size <= 5)
	{
		while (ps->a.size > 3)
			push_min_to_b(ps);
		sort_3(ps);
		while (ps->b.size > 0)
			pa(ps);
	}
}

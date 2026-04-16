/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aravakia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 18:42:02 by aravakia          #+#    #+#             */
/*   Updated: 2026/04/16 18:42:10 by aravakia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_max_bits(t_stack *a)
{
	t_node	*tmp;
	int		max;
	int		bits;

	tmp = a->top;
	max = 0;
	while (tmp)
	{
		if (tmp->index > max)
			max = tmp->index;
		tmp = tmp->next;
	}
	bits = 0;
	while ((max >> bits) != 0)
		bits++;
	return (bits);
}

void	algo_complex(t_ps *ps)
{
	int	i;
	int	j;
	int	size;
	int	max_bits;

	assign_indexes(&ps->a);
	max_bits = get_max_bits(&ps->a);
	i = 0;
	while (i < max_bits)
	{
		j = 0;
		size = ps->a.size;
		while (j++ < size)
		{
			if (((ps->a.top->index >> i) & 1) == 0)
				pb(ps);
			else
				ra(ps);
		}
		while (ps->b.size > 0)
			pa(ps);
		i++;
	}
}

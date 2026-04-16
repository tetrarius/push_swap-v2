/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_swap.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aravakia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 18:26:40 by aravakia          #+#    #+#             */
/*   Updated: 2026/04/16 18:26:49 by aravakia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap_stack(t_stack *s)
{
	t_node	*first;
	t_node	*second;

	if (s->size < 2)
		return ;
	first = s->top;
	second = first->next;
	first->next = second->next;
	second->next = first;
	s->top = second;
}

void	sa(t_ps *ps)
{
	swap_stack(&ps->a);
	write(1, "sa\n", 3);
	ps->sa_count++;
}

void	sb(t_ps *ps)
{
	swap_stack(&ps->b);
	write(1, "sb\n", 3);
	ps->sb_count++;
}

void	ss(t_ps *ps)
{
	swap_stack(&ps->a);
	swap_stack(&ps->b);
	write(1, "ss\n", 3);
	ps->ss_count++;
}

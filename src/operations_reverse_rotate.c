/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_reverse_rotate.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aravakia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 18:29:48 by aravakia          #+#    #+#             */
/*   Updated: 2026/04/16 18:29:54 by aravakia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	reverse_rotate_stack(t_stack *s)
{
	t_node	*prev;
	t_node	*last;

	if (s->size < 2)
		return ;
	prev = NULL;
	last = s->top;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	prev->next = NULL;
	last->next = s->top;
	s->top = last;
}

void	rra(t_ps *ps)
{
	reverse_rotate_stack(&ps->a);
	write(1, "rra\n", 4);
	ps->rra_count++;
}

void	rrb(t_ps *ps)
{
	reverse_rotate_stack(&ps->b);
	write(1, "rrb\n", 4);
	ps->rrb_count++;
}

void	rrr(t_ps *ps)
{
	reverse_rotate_stack(&ps->a);
	reverse_rotate_stack(&ps->b);
	write(1, "rrr\n", 4);
	ps->rrr_count++;
}

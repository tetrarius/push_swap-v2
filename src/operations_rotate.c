/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_rotate.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aravakia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 18:29:17 by aravakia          #+#    #+#             */
/*   Updated: 2026/04/16 18:29:24 by aravakia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate_stack(t_stack *s)
{
	t_node	*first;
	t_node	*last;

	if (s->size < 2)
		return ;
	first = s->top;
	s->top = first->next;
	first->next = NULL;
	last = s->top;
	while (last->next)
		last = last->next;
	last->next = first;
}

void	ra(t_ps *ps)
{
	rotate_stack(&ps->a);
	write(1, "ra\n", 3);
	ps->ra_count++;
}

void	rb(t_ps *ps)
{
	rotate_stack(&ps->b);
	write(1, "rb\n", 3);
	ps->rb_count++;
}

void	rr(t_ps *ps)
{
	rotate_stack(&ps->a);
	rotate_stack(&ps->b);
	write(1, "rr\n", 3);
	ps->rr_count++;
}

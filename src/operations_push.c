/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_push.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aravakia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 18:27:13 by aravakia          #+#    #+#             */
/*   Updated: 2026/04/16 18:27:17 by aravakia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_stack(t_stack *from, t_stack *to)
{
	t_node	*tmp;

	if (from->size == 0)
		return ;
	tmp = from->top;
	from->top = tmp->next;
	from->size--;
	tmp->next = to->top;
	to->top = tmp;
	to->size++;
}

void	pa(t_ps *ps)
{
	push_stack(&ps->b, &ps->a);
	write(1, "pa\n", 3);
	ps->pa_count++;
}

void	pb(t_ps *ps)
{
	push_stack(&ps->a, &ps->b);
	write(1, "pb\n", 3);
	ps->pb_count++;
}

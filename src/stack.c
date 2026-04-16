/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aravakia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 18:12:02 by aravakia          #+#    #+#             */
/*   Updated: 2026/04/16 18:12:09 by aravakia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	stack_init(t_stack *s)
{
	s->top = NULL;
	s->size = 0;
}

static t_node	*new_node(int value)
{
	t_node	*node;

	node = (t_node *)malloc(sizeof(t_node));
	if (!node)
		error_exit();
	node->value = value;
	node->index = 0;
	node->next = NULL;
	return (node);
}

void	stack_push_back(t_stack *s, int value)
{
	t_node	*node;
	t_node	*tmp;

	node = new_node(value);
	if (!s->top)
	{
		s->top = node;
		s->size++;
		return ;
	}
	tmp = s->top;
	while (tmp->next)
		tmp = tmp->next;
	tmp->next = node;
	s->size++;
}

void	stack_clear(t_stack *s)
{
	t_node	*tmp;

	while (s->top)
	{
		tmp = s->top;
		s->top = s->top->next;
		free(tmp);
	}
	s->size = 0;
}

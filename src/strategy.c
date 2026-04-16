/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategy.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aravakia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 18:23:28 by aravakia          #+#    #+#             */
/*   Updated: 2026/04/16 18:23:34 by aravakia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_strategy	select_adaptive(double disorder)
{
	if (disorder < 0.2)
		return (SIMPLE);
	else if (disorder < 0.5)
		return (MEDIUM);
	else
		return (COMPLEX);
}

t_strategy	select_strategy(t_ps *ps, int forced)
{
	if (forced == SIMPLE)
		return (SIMPLE);
	else if (forced == MEDIUM)
		return (MEDIUM);
	else if (forced == COMPLEX)
		return (COMPLEX);
	else if (forced == ADAPTIVE)
		return (select_adaptive(ps->disorder));
	return (select_adaptive(ps->disorder));
}

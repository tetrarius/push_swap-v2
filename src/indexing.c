/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indexing.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aravakia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 18:37:28 by aravakia          #+#    #+#             */
/*   Updated: 2026/04/16 18:39:11 by aravakia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	copy_to_array(t_stack *a, int *arr)
{
	t_node	*tmp;
	int		i;

	tmp = a->top;
	i = 0;
	while (tmp)
	{
		arr[i++] = tmp->value;
		tmp = tmp->next;
	}
}

static void	sort_array(int *arr, int size)
{
	int	i;
	int	j;
	int	tmp;

	i = 0;
	while (i < size - 1)
	{
		j = i + 1;
		while (j < size)
		{
			if (arr[i] > arr[j])
			{
				tmp = arr[i];
				arr[i] = arr[j];
				arr[j] = tmp;
			}
			j++;
		}
		i++;
	}
}

static int	get_index(int *arr, int size, int value)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (arr[i] == value)
			return (i);
		i++;
	}
	return (0);
}

void	assign_indexes(t_stack *a)
{
	int		*arr;
	t_node	*tmp;
	int		size;

	size = a->size;
	arr = (int *)malloc(sizeof(int) * size);
	if (!arr)
		error_exit();
	copy_to_array(a, arr);
	sort_array(arr, size);
	tmp = a->top;
	while (tmp)
	{
		tmp->index = get_index(arr, size, tmp->value);
		tmp = tmp->next;
	}
	free(arr);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabutair <mabutair@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 18:34:58 by mabutair          #+#    #+#             */
/*   Updated: 2026/12/26 16:12:19 by mabutair         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_sorted(t_stack *a)
{
	t_node	*curr;

	curr = a->top;
	while (curr && curr->next)
	{
		if (curr->value > curr->next->value)
			return (0);
		curr = curr->next;
	}
	return (1);
}

static int	find_min_pos(t_stack *a)
{
	t_node	*curr;
	int		min_val;
	int		min_pos;
	int		pos;

	curr = a->top;
	min_val = curr->value;
	min_pos = 0;
	pos = 0;
	while (curr != NULL)
	{
		if (curr->value < min_val)
		{
			min_val = curr->value;
			min_pos = pos;
		}
		pos++;
		curr = curr->next;
	}
	return (min_pos);
}

static void	bring_to_top(t_stack *a, int pos)
{
	int	moves;

	if (pos <= a->size / 2)
	{
		moves = pos;
		while (moves > 0)
		{
			ra(a);
			moves--;
		}
	}
	else
	{
		moves = a->size - pos;
		while (moves > 0)
		{
			rra(a);
			moves--;
		}
	}
}

static void	sort_3(t_stack *a)
{
	int	first;
	int	second;
	int	third;

	first = a->top->value;
	second = a->top->next->value;
	third = a->bottom->value;
	if (first > second && first > third)
		ra(a);
	else if (second > first && second > third)
		rra(a);
	if (a->top->value > a->top->next->value)
		sa(a);
}

void	sort_simple(t_stack *a, t_stack *b)
{
	int	pos;

	if (a->size <= 1 || is_sorted(a))
		return ;
	else if (a->size == 2)
	{
		sa(a);
		return ;
	}
	while (a->size > 3)
	{
		pos = find_min_pos(a);
		bring_to_top(a, pos);
		pb(a, b);
	}
	sort_3(a);
	while (b->size > 0)
		pa(a, b);
}

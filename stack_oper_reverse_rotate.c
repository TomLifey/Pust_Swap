/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_oper_reverse_rotate.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aal-musl <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 21:45:09 by aal-musl          #+#    #+#             */
/*   Updated: 2026/12/08 21:45:36 by aal-musl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	reverse_rotate(t_stack *stack)
{
	t_node	*tmp;

	if (stack == NULL || stack->size == 0 || stack->size == 1)
		return (-1);
	tmp = stack->bottom;
	stack->bottom = tmp->prev;
	stack->bottom->next = NULL;
	tmp->next = stack->top;
	tmp->prev = NULL;
	stack->top->prev = tmp;
	stack->top = tmp;
	return (0);
}

int	rra(t_stack *stack_a, int *counter)
{
	if (reverse_rotate(stack_a) == 0)
	{
		ft_putendl_fd("rra", 1);
		(*counter)++;
		return (1);
	}
	return (0);
}

int	rrb(t_stack *stack_b, int *counter)
{
	if (reverse_rotate(stack_b) == 0)
	{
		ft_putendl_fd("rrb", 1);
		(*counter)++;
		return (1);
	}
	return (0);
}

int	rrr(t_stack *stack_a, t_stack *stack_b, int *counter)
{
	int	a;
	int	b;

	a = reverse_rotate(stack_a);
	b = reverse_rotate(stack_b);
	if (a == 0 || b == 0)
	{
		ft_putendl_fd("rrr", 1);
		(*counter)++;
		return (1);
	}
	return (0);
}

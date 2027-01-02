/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aal-musl <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/02 01:34:02 by aal-musl          #+#    #+#             */
/*   Updated: 2027/01/02 01:34:07 by aal-musl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	move_to_a(t_stack *stack_a,
	t_stack *stack_b, int target, int *counter)
{
	if (target <= stack_b->size - target)
	{
		while (target-- != 0)
			rb(stack_b, counter);
	}
	else
	{
		target = stack_b->size - target;
		while (target-- != 0)
			rrb(stack_b, counter);
	}
	if (stack_b->top != NULL && stack_b->top->index == stack_b->size - 1)
	{
		pa(stack_a, stack_b, counter);
		return (1);
	}
	else
		return (0);
}

static void	search_big_index(t_stack *stack_a, t_stack *stack_b, int *counter)
{
	t_node	*current;
	int		i;
	int		target;
	int		result;

	i = stack_b->size;
	while (i > 0)
	{
		target = 0;
		current = stack_b->top;
		while (current != NULL)
		{
			if (current->index == stack_b->size - 1)
				break ;
			target++;
			current = current->next;
		}
		if (current == NULL)
			return ;
		result = move_to_a(stack_a, stack_b, target, counter);
		if (result != 1)
			break ;
		i--;
	}
}

void	sort_medium(t_stack *stack_a, t_stack *stack_b)
{
	double	disorder;
	int		counter;

	counter = 0;
	if (stack_a == NULL || stack_a->size <= 1)
		return ;
	disorder = compute_disorder(stack_a);
	ft_putstr_fd("Disorder: ", 2);
	ft_putnbr_fd((int)(disorder * 10000), 2);
	ft_putstr_fd(" / 10000\n", 2);
	if (stack_a->size <= 5)
		sort_simple(stack_a, stack_b);
	else
	{
		move_to_b(stack_a, stack_b, &counter);
		search_big_index(stack_a, stack_b, &counter);
	}
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabutair <mabutair@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 19:03:22 by mabutair          #+#    #+#             */
/*   Updated: 2026/11/24 19:03:25 by mabutair         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	main(int argc, char **argv)
#include "push_swap.h"
#include <stdio.h>

void print_stack(t_stack *stack, char *name)
{
	t_node *current;

	current = stack->top;
	printf("%s (size: %d): ", name, stack->size);
	while (current)
	{
		printf("%d ", current->value);
		current = current->next;
	}
	printf("\n");
}

void print_both(t_stack *a, t_stack *b)
{
	print_stack(a, "A");
	print_stack(b, "B");
	printf("------------------------\n");
}

void fill_stack(t_stack *stack, int *values, int size)
{
	int i;

	i = 0;
	while (i < size)
	{
		stack_add_bottom(stack, new_node(values[i]));
		i++;
	}
}

int main(void)
{
	t_stack a;
	t_stack b;
	int values[] = {42, -7, 19, 3, 88, 12};
	init_stack(&a);
	init_stack(&b);
	fill_stack(&a, values, 6);

	// Next step: parse argv, validate numbers, and call stack_add_bottom(&a, new_node(num))

	// operations test
	printf("INITIAL:\n");
	print_both(&a, &b);

	printf("TEST SA:\n");
	sa(&a);
	print_both(&a, &b);

	printf("TEST SB:\n");
	fill_stack(&b, (int[]){55, 2, 91}, 3);
	sb(&b);
	print_both(&a, &b);

	printf("TEST SS:\n");
	ss(&a, &b);
	print_both(&a, &b);

	printf("TEST RA:\n");
	ra(&a);
	print_both(&a, &b);

	printf("TEST RB:\n");
	rb(&b);
	print_both(&a, &b);

	printf("TEST RR:\n");
	rr(&a, &b);
	print_both(&a, &b);

	printf("TEST RRA:\n");
	rra(&a);
	print_both(&a, &b);

	printf("TEST RRB:\n");
	rrb(&b);
	print_both(&a, &b);

	printf("TEST RRR:\n");
	rrr(&a, &b);
	print_both(&a, &b);

	printf("TEST PB:\n");
	pb(&a, &b);
	print_both(&a, &b);

	printf("TEST PA:\n");
	pa(&a, &b);
	print_both(&a, &b);
	free_stack(&a);
	free_stack(&b);

	printf("\n=== TEST EMPTY STACK ===\n");
	init_stack(&a);
	init_stack(&b);
	sa(&a);
	ra(&a);
	rra(&a);
	pb(&a, &b);
	pa(&a, &b);
	print_both(&a, &b);

	free_stack(&a);
	free_stack(&b);

	printf("\n=== TEST ONE ELEMENT ===\n");
	init_stack(&a);
	init_stack(&b);
	stack_add_bottom(&a, new_node(42));
	sa(&a);
	ra(&a);
	rra(&a);
	pb(&a, &b);
	print_both(&a, &b);

	free_stack(&a);
	free_stack(&b);

	printf("\n=== TEST PUSH TO EMPTY STACK ===\n");
	init_stack(&a);
	init_stack(&b);
	stack_add_bottom(&a, new_node(10));
	stack_add_bottom(&a, new_node(20));
	stack_add_bottom(&a, new_node(30));
	pb(&a, &b);
	print_both(&a, &b);
	pa(&a, &b);
	print_both(&a, &b);

	free_stack(&a);
	free_stack(&b);

	printf("\n=== TEST DOUBLE OPERATIONS ===\n");
	init_stack(&a);
	init_stack(&b);
	stack_add_bottom(&a, new_node(10));
	stack_add_bottom(&a, new_node(20));
	stack_add_bottom(&b, new_node(99));
	ss(&a, &b);
	print_both(&a, &b);
	rr(&a, &b);
	print_both(&a, &b);
	rrr(&a, &b);
	print_both(&a, &b);

	free_stack(&a);
	free_stack(&b);
	return (0);
}

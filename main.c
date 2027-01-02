/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabutair <mabutair@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 17:43:24 by mabutair          #+#    #+#             */
/*   Updated: 2026/12/26 16:41:57 by mabutair         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	a;
	t_stack	b;
	int		i;
	int		use_simple;
	int		use_medium;

	if (argc < 2)
		return (0);
	init_stack(&a);
	init_stack(&b);
	i = 1;
	use_simple = 0;
	use_medium = 0;
	if (ft_strncmp(argv[i], "--simple", 9) == 0)
	{
		use_simple = 1;
		i++;
	}
	else if (ft_strncmp(argv[i], "--medium", 9) == 0)
	{
		use_medium = 1;
		i++;
	}
	while (i < argc)
		stack_add_bottom(&a, new_node(ft_atoi(argv[i++])));
	if (use_simple)
		sort_simple(&a, &b);
	else if (use_medium)
		sort_medium(&a, &b);
	free_stack(&a);
	free_stack(&b);
	return (0);
}

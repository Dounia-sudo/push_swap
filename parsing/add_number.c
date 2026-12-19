/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   add_number.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybouarg <aybouarg@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 10:33:03 by aybouarg          #+#    #+#             */
/*   Updated: 2026/12/19 14:39:55 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	add_number(t_stack **a, int nb, char **arr)
{
	t_stack	*node;

	node = new_node(nb);
	if (!node)
		error_free_all(a, arr);
	add_back(a, node);
}

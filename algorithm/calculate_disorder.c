/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calculate_disorder.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybouarg <aybouarg@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 11:38:29 by aybouarg          #+#    #+#             */
/*   Updated: 2026/12/24 15:14:35 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	calculate_disorder(t_stack *a)
{
	double	mistakes;
	double	total_pairs;
	t_stack	*tmp;

	mistakes = 0;
	total_pairs = 0;
	while (a)
	{
		tmp = a->next;
		while (tmp)
		{
			if (a->value > tmp->value)
				mistakes++;
			total_pairs++;
			tmp = tmp->next;
		}
		a = a->next;
	}
  if(total_pairs == 0)
    return (0);
	return (mistakes / total_pairs);
}

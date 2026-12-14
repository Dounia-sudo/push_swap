/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_dup_numbers.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybouarg <aybouarg@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 12:23:15 by aybouarg          #+#    #+#             */
/*   Updated: 2026/12/14 12:28:10 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_dup_numbers(t_lst *a)
{
	t_lst	*curr;

	while (a)
	{
		curr = a->next;
		while (curr)
		{
			if (a->value == curr->value)
				return (1);
			curr = curr->next;
		}
		a = a->next;
	}
	return (0);
}

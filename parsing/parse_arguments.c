/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_arguments.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybouarg <aybouarg@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 09:58:17 by aybouarg          #+#    #+#             */
/*   Updated: 2026/12/19 14:41:21 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	parse_arguments(char *s, t_stack **a, t_flags *flag)
{
	char	**arr;
	int		nb;
	int		i;

	i = 0;
	arr = ft_split(s, ' ');
	if (!arr || !arr[0])
		error_free_all(a, arr);
	while (arr[i])
	{
		if (is_flag(arr[i]))
		{
			if (!active_flag(arr[i], flag))
				error_free_all(a, arr);
		}
		else
		{
			if (!is_valid_number(arr[i]) || !ft_atoi(arr[i], &nb))
				error_free_all(a, arr);
			add_number(a, nb, arr);
		}
		i++;
	}
	free_split(arr);
}

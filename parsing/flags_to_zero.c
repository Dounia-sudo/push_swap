/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags_to_zero.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybouarg <aybouarg@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 11:44:21 by aybouarg          #+#    #+#             */
/*   Updated: 2026/12/12 11:54:25 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void  flags_to_zero(t_flags *flag)
{
  flag->simple = 0;
  flag->medium = 0;
  flag->complex = 0;
  flag->adaptive = 0;
  flag->bench = 0;

  flag->c_flags = 0;
  flag->c_bench = 0;
}

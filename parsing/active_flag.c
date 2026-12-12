/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   active_flag.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybouarg <aybouarg@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:31:29 by aybouarg          #+#    #+#             */
/*   Updated: 2026/12/12 17:06:42 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int ft_strcmp(char *s1, char *s2)
{
    int i;

    i = 0;
    while (s1[i] && s2[i] && s1[i] == s2[i])
        i++;
    return (s1[i] - s2[i]);
}

int active_bench(char *s, t_flags *flag)
{
  if(ft_strcmp(s, "--bench") == 0)
    flag->bench = 1;
  else
    return (0);
  flag->c_bench += 1;
  if(flag->c_bench > 1)
    return (0);
  else 
    return (1);
}

int active_flag(char *s, t_flags *flag)
{
  if(active_bench(s, flag))
    return (1); //ila kan had flag howa bench kankhrjo
  if(ft_strcmp(s, "--simple") == 0)
    flag->simple = 1;
  else if(ft_strcmp(s, "--medium") == 0)
    flag->medium = 1;
  else if(ft_strcmp(s, "--complex") == 0)
    flag->complex = 1;
  else if(ft_strcmp(s, "--adaptive") == 0)
    flag->adaptive = 1;
  else 
      return (0); // hna ila makan ta flag mora "--" b7al : "--214" "--wiueuy"
  flag->c_flags += 1; //hada count flags ila kan chi flag dup wla ktar mn one flag b7al : --simple --simple = machi valid , --simple --medium = machi valid
  if(flag->c_flags > 1)
    return (0); //y3ni had flag dup wla dkhal ktar mn flag
  else 
    return (1); // valid flag
}


/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arena_new.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:39:50 by user              #+#    #+#             */
/*   Updated: 2026/12/14 19:25:45 by ngero            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libmem.h"
#include <stdlib.h>

t_arena	*arena_new(size_t capacity)
{
	t_arena	*a;

	a = malloc((sizeof(t_arena) + capacity));
	if (!a)
		return (NULL);
	a->capacity = capacity;
	a->ptr = (unsigned char *)a + sizeof(t_arena);
	a->start = a->ptr;
	return (a);
}

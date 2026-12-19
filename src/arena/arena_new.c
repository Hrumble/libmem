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

int	arena_new(t_arena *arena, size_t capacity)
{
	char	*buf;

	buf = malloc(capacity);
	if (!buf)
		return (0);
	arena->capacity = capacity;
	arena->ptr = buf;
	arena->start = buf;
	return (1);
}

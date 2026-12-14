/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arena_hasspace.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:40:46 by user              #+#    #+#             */
/*   Updated: 2026/12/14 19:21:18 by ngero            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libmem.h"

int	arena_hasspace(t_arena *arena, size_t size)
{
	return (arena->ptr + size <= arena->start + arena->capacity);
}

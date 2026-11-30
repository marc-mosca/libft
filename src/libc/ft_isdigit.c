/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmosca <mmosca@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 18:09:53 by mmosca            #+#    #+#             */
/*   Updated: 2026/11/30 17:07:12 by mmosca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Checks whether a character is a decimal digit character.
 *
 * @param c The character to check.
 * @return True if the character is a decimal digit character (0-9), false
 * otherwise.
 */
bool	ft_isdigit(unsigned char c)
{
	return (c >= '0' && c <= '9');
}

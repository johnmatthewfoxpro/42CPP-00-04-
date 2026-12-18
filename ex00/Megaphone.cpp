/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jfox <jfox.42angouleme@gmail.com>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 10:17:13 by jfox              #+#    #+#             */
/*   Updated: 2026/12/18 10:39:06 by jfox             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <iostream>

std::string	uppercase(char *arg)
{
	std::string loud = arg;

	for (std::string::iterator it = loud.begin(); it != loud.end(); it++)
	{
		if (*it >= 'a' && *it <= 'z')
			*it = toupper(*it);
	}
	return (loud);
}

int	main(int argc, char **argv)
{
	if (argc > 1)
	{
		while (*++argv)
		{
			std::string speak = uppercase(*argv);
			std::cout << speak;
		}
		std::cout << "\n";
		return (0);
	}
	std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << "\n";
	return (0);
}

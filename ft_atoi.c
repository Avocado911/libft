#include "libft.h"

// biggest long, written without limits.h
#define MY_LONG_MAX 9223372036854775807L

static int	ft_isspace(char c)
{
	return (c == ' ' || (c >= 9 && c <= 13));
}

// if the next digit would overflow a long we stop and clamp like libc
// does (strtol saturates and the cast to int gives -1 or 0)
int	ft_atoi(const char *nptr)
{
	int		sign;
	long	result;

	sign = 1;
	result = 0;
	while (ft_isspace(*nptr))
		nptr++;
	if (*nptr == '+' || *nptr == '-')
	{
		if (*nptr == '-')
			sign = -1;
		nptr++;
	}
	while (*nptr >= '0' && *nptr <= '9')
	{
		if (result > (MY_LONG_MAX - (*nptr - '0')) / 10)
		{
			if (sign == 1)
				return (-1);
			return (0);
		}
		result = result * 10 + (*nptr - '0');
		nptr++;
	}
	return ((int)(result * sign));
}

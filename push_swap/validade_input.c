#include "push_swap.h"

typedef enum e_error
{
    ERROR_NONE,
    ERROR_INVALID_CHAR,
    ERROR_SIGN,
    ERROR_LIMIT,
    ERROR_DUPLICATE,
    ERROR_EMPTY,
    ERROR_NO_NUMBER

} t_error;

int ft_issign(char c)
{
    if (c == '+')
        return (1);
    else if (c == '-')
        return (-1);
   return (0);
}

int ft_isspace(char c)
{
    if ((c >= 9 && c <= 13) || c == 32)
        return (1);
    return (0);
}



t_error ft_skip_digits(char **s, int *sign, int *no_number)
{
    long    temp;
    long    limits;

    temp = 0;
    *no_number = 0;
    limits = (long)INT_MAX + (*sign == -1);
    while (ft_isdigit(**s))
    {
        temp = temp * 10 + (**s - '0');
        if (temp > limits)
            return (ERROR_LIMIT);
        (*s)++;
    }
    if (*sign)
        ft_printf("%i\n", (temp * *sign));
    else
        ft_printf("%i\n", temp);
    *sign = 0;
    if (!ft_isspace(**s) && **s != '\0')
        return (ERROR_INVALID_CHAR);
    return (ERROR_NONE);
}

t_error ft_validade_char(char **s, int *sign, int *no_number)
{
    t_error err;

    if (ft_isspace(**s))
            (*s)++;
    else if (ft_issign(**s))
    {
        if (*sign)
            return (ERROR_SIGN);
        *sign = ft_issign(**s);
        (*s)++;
        if (!ft_isdigit(**s))
            return (ERROR_INVALID_CHAR);
    }
    else if (ft_isdigit(**s))
    {
        err = ft_skip_digits(s, sign, no_number);
        if (err != ERROR_NONE)
            return (err);
    }
    else
        return (ERROR_INVALID_CHAR);
    return (ERROR_NONE);
}

t_error ft_validade_arg(char *s)
{
    t_error err;
    int     no_number;
    int     sign;

    no_number = 1;
    sign = 0;
    while (*s)
    {
        err = ft_validade_char(&s, &sign, &no_number);
        if (err != ERROR_NONE)
            return (err);
    }
    if (no_number)
    {
        return (ERROR_NO_NUMBER);
    }
	return (ERROR_NONE);
}

t_error ft_validate_input(int ac, char **av)
{
    int     i;
    t_error err;
    // lista

    i = 1;
    while (i < ac)
    {
        if (!av[i][0])
            return (ERROR_EMPTY);
        err =  ft_validade_arg(av[i]);
        if (err != ERROR_NONE)
            return (err);
        i++;
    }
    return (ERROR_NONE);
}


int main(int ac, char **av)
{
    char *err[7] = {"", "Invalid character", 
        "Multiples signs", 
        "One or multiples numbers out of INT limits", 
        "One or multiples numbers duplicated", 
        "Empty arg", 
        "No number"};
    ft_printf("%s\n", err[ft_validate_input(ac, av)]);
    return 0;
}

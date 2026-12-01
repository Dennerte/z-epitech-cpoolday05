/*
** EPITECH PROJECT, 2025
** my_compute_power_it
** File description:
** Iteration that returns the first argument raised to the power
** (where the second argument the power is)
*/

int my_compute_power_it(int nb, int p)
{
    int i = 1;
    int result = nb;

    while (i < p) {
        result *= nb;
        i++;
    }
    return result;
}

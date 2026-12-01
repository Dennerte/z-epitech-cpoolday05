/*
** EPITECH PROJECT, 2025
** my_compute_factorial_it
** File description:
** Prints the factorial number
*/

int my_compute_factorial_it(int nb)
{
    int temp = nb - 1;
    int result = nb * temp;

    if (nb == 0) {
        return 1;
    }
    if (nb < 0) {
        return 0;
    }
    if (nb > 0) {
        nb--;
        while (nb > 1) {
            result *= nb - 1;
            nb--;
        }
    }
    return result;
}

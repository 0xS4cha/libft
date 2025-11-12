# libft - Novembre 2025

Ma bibliothèque de fonctions C personnalisées pour 42.

## Authors

- [@0xS4cha](https://www.github.com/0xS4cha)

## Fonctions

### Fonctions de caractères

- [`ft_isalnum`](https://github.com/0xS4cha/libft/blob/main/ft_isalnum.c) - Vérifie si un caractère est alphanumérique
- [`ft_isalpha`](https://github.com/0xS4cha/libft/blob/main/ft_isalpha.c) - Vérifie si un caractère est alphabétique
- [`ft_isascii`](https://github.com/0xS4cha/libft/blob/main/ft_isascii.c) - Vérifie si un caractère est ASCII
- [`ft_isdigit`](https://github.com/0xS4cha/libft/blob/main/ft_isdigit.c) - Vérifie si un caractère est un chiffre
- [`ft_isprint`](https://github.com/0xS4cha/libft/blob/main/ft_isprint.c) - Vérifie si un caractère est imprimable
- [`ft_tolower`](https://github.com/0xS4cha/libft/blob/main/ft_tolower.c) - Convertit un caractère en minuscule
- [`ft_toupper`](https://github.com/0xS4cha/libft/blob/main/ft_toupper.c) - Convertit un caractère en majuscule

### Fonctions de mémoire

- [`ft_bzero`](https://github.com/0xS4cha/libft/blob/main/ft_bzero.c) - Met à zéro une zone mémoire
- [`ft_calloc`](https://github.com/0xS4cha/libft/blob/main/ft_calloc.c) - Alloue et initialise une zone mémoire
- [`ft_memchr`](https://github.com/0xS4cha/libft/blob/main/ft_memchr.c) - Recherche un caractère dans une zone mémoire
- [`ft_memcmp`](https://github.com/0xS4cha/libft/blob/main/ft_memcmp.c) - Compare deux zones mémoire
- [`ft_memcpy`](https://github.com/0xS4cha/libft/blob/main/ft_memcpy.c) - Copie une zone mémoire
- [`ft_memmove`](https://github.com/0xS4cha/libft/blob/main/ft_memmove.c) - Déplace une zone mémoire (gère le chevauchement)
- [`ft_memset`](https://github.com/0xS4cha/libft/blob/main/ft_memset.c) - Remplit une zone mémoire avec un caractère

### Fonctions de chaînes de caractères

- [`ft_strchr`](https://github.com/0xS4cha/libft/blob/main/ft_strchr.c) - Recherche la première occurrence d'un caractère
- [`ft_strdup`](https://github.com/0xS4cha/libft/blob/main/ft_strdup.c) - Duplique une chaîne de caractères
- [`ft_striteri`](https://github.com/0xS4cha/libft/blob/main/ft_striteri.c) - Applique une fonction à chaque caractère avec son index
- [`ft_strjoin`](https://github.com/0xS4cha/libft/blob/main/ft_strjoin.c) - Concatène deux chaînes de caractères
- [`ft_strlcat`](https://github.com/0xS4cha/libft/blob/main/ft_strlcat.c) - Concatène deux chaînes de manière sécurisée
- [`ft_strlcpy`](https://github.com/0xS4cha/libft/blob/main/ft_strlcpy.c) - Copie une chaîne de manière sécurisée
- [`ft_strlen`](https://github.com/0xS4cha/libft/blob/main/ft_strlen.c) - Calcule la longueur d'une chaîne
- [`ft_strmapi`](https://github.com/0xS4cha/libft/blob/main/ft_strmapi.c) - Applique une fonction à chaque caractère et crée une nouvelle chaîne
- [`ft_strncmp`](https://github.com/0xS4cha/libft/blob/main/ft_strncmp.c) - Compare deux chaînes sur n caractères
- [`ft_strnstr`](https://github.com/0xS4cha/libft/blob/main/ft_strnstr.c) - Recherche une sous-chaîne dans une chaîne
- [`ft_strrchr`](https://github.com/0xS4cha/libft/blob/main/ft_strrchr.c) - Recherche la dernière occurrence d'un caractère
- [`ft_strtrim`](https://github.com/0xS4cha/libft/blob/main/ft_strtrim.c) - Supprime les caractères spécifiés au début et à la fin
- [`ft_substr`](https://github.com/0xS4cha/libft/blob/main/ft_substr.c) - Extrait une sous-chaîne
- [`ft_split`](https://github.com/0xS4cha/libft/blob/main/ft_split.c) - Divise une chaîne en tableau selon un délimiteur

### Fonctions d'affichage

- [`ft_putchar_fd`](https://github.com/0xS4cha/libft/blob/main/ft_putchar_fd.c) - Affiche un caractère sur un file descriptor
- [`ft_putendl_fd`](https://github.com/0xS4cha/libft/blob/main/ft_putendl_fd.c) - Affiche une chaîne suivie d'un retour à la ligne
- [`ft_putnbr_fd`](https://github.com/0xS4cha/libft/blob/main/ft_putnbr_fd.c) - Affiche un nombre sur un file descriptor
- [`ft_putstr_fd`](https://github.com/0xS4cha/libft/blob/main/ft_putstr_fd.c) - Affiche une chaîne sur un file descriptor

### Fonctions de conversion

- [`ft_atoi`](https://github.com/0xS4cha/libft/blob/main/ft_atoi.c) - Convertit une chaîne en entier
- [`ft_itoa`](https://github.com/0xS4cha/libft/blob/main/ft_itoa.c) - Convertit un entier en chaîne

### Fonctions de liste chaînée (Bonus)

- [`ft_lstadd_back`](https://github.com/0xS4cha/libft/blob/main/ft_lstadd_back_bonus.c) - Ajoute un élément à la fin de la liste
- [`ft_lstadd_front`](https://github.com/0xS4cha/libft/blob/main/ft_lstadd_front_bonus.c) - Ajoute un élément au début de la liste
- [`ft_lstclear`](https://github.com/0xS4cha/libft/blob/main/ft_lstclear_bonus.c) - Supprime et libère tous les éléments d'une liste
- [`ft_lstdelone`](https://github.com/0xS4cha/libft/blob/main/ft_lstdelone_bonus.c) - Supprime et libère un élément de la liste
- [`ft_lstiter`](https://github.com/0xS4cha/libft/blob/main/ft_lstiter_bonus.c) - Itère sur une liste et applique une fonction
- [`ft_lstlast`](https://github.com/0xS4cha/libft/blob/main/ft_lstlast_bonus.c) - Retourne le dernier élément de la liste
- [`ft_lstmap`](https://github.com/0xS4cha/libft/blob/main/ft_lstmap_bonus.c) - Crée une nouvelle liste en appliquant une fonction
- [`ft_lstnew`](https://github.com/0xS4cha/libft/blob/main/ft_lstnew_bonus.c) - Crée un nouvel élément de liste
- [`ft_lstsize`](https://github.com/0xS4cha/libft/blob/main/ft_lstsize_bonus.c) - Compte le nombre d'éléments dans une liste

## Running Tests

To run tests, run the following command

```bash
  make fclean bonus
```

## Feedback

If you have any feedback, please reach out to us at my discord <3

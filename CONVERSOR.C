
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <iconv.h>
#include <errno.h>

#define TAM_REGISTRO 100

int main(void)
{
    FILE *fin, *fout;
    iconv_t cd;
    unsigned char entrada[TAM_REGISTRO];
    unsigned char saida[TAM_REGISTRO * 2];
    size_t lidos;
    size_t total = 0;

    fin = fopen("CRGMSSL20261113191510384.TXT", "rb");
    if (fin == NULL) {
        perror("Erro ao abrir CRGMSSL20261113191510384.TXT");
        return 1;
    }

    fout = fopen("saida.ebc", "wb");
    if (fout == NULL) {
        perror("Erro ao criar saida.ebc");
        fclose(fin);
        return 1;
    }

    cd = iconv_open("IBM037", "UTF-8");
    if (cd == (iconv_t)-1) {
        perror("Erro ao inicializar iconv");
        fclose(fin);
        fclose(fout);
        return 1;
    }

    while ((lidos = fread(entrada, 1,
                          TAM_REGISTRO, fin)) > 0) {
        char *pin = (char *)entrada;
        size_t restantes = lidos;
        char *pout = (char *)saida;
        size_t disponiveis = sizeof(saida);

        /* Converter o registro */
        size_t rc = iconv(cd, &pin, &restantes,
                          &pout, &disponiveis);

        if (rc == (size_t)-1 || restantes != 0) {
            fprintf(stderr,
                    "Erro de conversao no registro %zu\n",
                    total + 1);
            iconv_close(cd);
            fclose(fin);
            fclose(fout);
            return 1;
        }

        size_t gerados = sizeof(saida) - disponiveis;

        if (fwrite(saida, 1, gerados, fout) != gerados) {
            perror("Erro ao gravar saida.ebc");
            iconv_close(cd);
            fclose(fin);
            fclose(fout);
            return 1;
        }

        total++;
    }

    if (ferror(fin)) {
        perror("Erro de leitura");
        iconv_close(cd);
        fclose(fin);
        fclose(fout);
        return 1;
    }

    iconv_close(cd);
    fclose(fin);
    fclose(fout);

    printf("Conversao concluida.\n");
    printf("Registros processados: %zu\n", total);
    printf("Arquivo gerado: saida.ebc\n");

    return 0;
}

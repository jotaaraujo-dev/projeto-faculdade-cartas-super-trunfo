// Aqui eu defino uma estrutura simples para representar uma carta.
// Mesmo o nível Novato pedindo foco nos quatro atributos principais,
// eu também guardo o código da carta e o nome da cidade para a exibição ficar organizada.
typedef struct {
    char codigo[4];            // Ex.: A01, B02 (2 letras/1 número ou 1 letra/2 números). Eu reservo 4 para caber '\0'.
    char cidade[40];           // Nome da cidade
    int populacao;             // População (int)
    float area;                // Área (float)
    float pib;                 // PIB (float)
    int pontos_turisticos;     // Número de pontos turísticos (int)
} Carta;

// Aqui eu crio uma função para exibir uma carta do jeito que eu quero,
// linha a linha, usando apenas printf, sem laços nem condicionais.
void exibir_carta(Carta c) {
    printf("\n=== Carta %s ===\n", c.codigo);
    printf("Cidade: %s\n", c.cidade);
    printf("Populacao: %d\n", c.populacao);
    printf("Area: %.2f\n", c.area);
    printf("PIB: %.2f\n", c.pib);
    printf("Pontos Turisticos: %d\n", c.pontos_turisticos);
}

int main() {
    // Aqui eu declaro duas cartas, como o desafio pede para cadastrar apenas duas.
    Carta c1, c2;

    // --- Cadastro da Carta 1 ---
    // Eu leio todos os dados usando scanf, mantendo exatamente o foco do nível Novato.
    printf("=== Cadastro da Carta 1 ===\n");
    printf("Codigo da carta (ex: A01): ");
    scanf("%3s", c1.codigo);                 // Eu limito a leitura a 3 chars para evitar estouro.
    printf("Cidade: ");
    scanf(" %39[^\n]", c1.cidade);           // Eu leio a linha toda (até \n), limitado a 39 chars.
    printf("Populacao: ");
    scanf("%d", &c1.populacao);
    printf("Area (km2): ");
    scanf("%f", &c1.area);
    printf("PIB (em bilhoes): ");
    scanf("%f", &c1.pib);
    printf("Numero de pontos turisticos: ");
    scanf("%d", &c1.pontos_turisticos);

    // --- Cadastro da Carta 2 ---
    // Eu repito o mesmo padrão para a segunda carta, sem usar laços.
    printf("\n=== Cadastro da Carta 2 ===\n");
    printf("Codigo da carta (ex: B02): ");
    scanf("%3s", c2.codigo);
    printf("Cidade: ");
    scanf(" %39[^\n]", c2.cidade);
    printf("Populacao: ");
    scanf("%d", &c2.populacao);
    printf("Area (km2): ");
    scanf("%f", &c2.area);
    printf("PIB (em bilhoes): ");
    scanf("%f", &c2.pib);
    printf("Numero de pontos turisticos: ");
    scanf("%d", &c2.pontos_turisticos);

    // --- Exibicao dos dados ---
    // Aqui eu apenas mostro os dados cadastrados, sem qualquer comparação.
    exibir_carta(c1);
    exibir_carta(c2);

    // Eu finalizo o programa deixando tudo exibido de forma clara e organizada.
    return 0;
}

Markdown

# biblioteca_PC1 — Arquivo de texto explicando como compilar e executar

1: Em todos os ficheiros da pasta do projeto, aperte Ctrl + s para salvar (se já não estiver salvo).

2: No terminal do VS Code, certifique-se de que o nome da pasta já está no terminal. Se não estiver, no terminal do VS Code digite os seguintes comandos:

- `cd` — O `cd` é o comando para o terminal ir nas pastas do computador. Exemplo: Área de trabalho, Documentos, etc.
- `cd Documentos` — Vai diretamente para a pasta `Documentos`.
- `cd biblioteca_PC1` — Entra na pasta do projeto `biblioteca_PC1` dentro de `Documentos`.

Resumindo os comandos do segundo passo:
`cd Documentos`
`cd biblioteca_PC1`

3: Ainda no terminal, digite `make`. Se o programa não compilar com `make`, digite:
`gcc -Wall -Wextra -Iinclude src/*.c -o biblioteca`

Para executar o programa após compilar:
`./biblioteca`

Para limpar o executável compilado quando quiser:
`make clean`
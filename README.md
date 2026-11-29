# Validador de CPF via Autômato Finito Determinístico (AFD)

Projeto final desenvolvido para a disciplina de **Linguagens Formais e Autômatos (LFA)** - Curso de Ciência da Computação.

---

## 👥 Integrantes do Grupo

* **Arthur Nunes** — Desenvolvimento de Código, Estrutura de Autômato, Testes e Infraestrutura
* **Luiz Vitor** — Fundamentação Teórica, Modelagem Matemática, Relatório Técnico e Apresentação

---

## 📌 Sobre o Projeto

O programa realiza a validação formal de números de CPF (Cadastro de Pessoas Físicas) em linguagem C puro, utilizando o conceito de **Autômato Finito Determinístico (AFD)**.

Conforme as especificações teóricas da disciplina, **não foram utilizadas bibliotecas de Expressões Regulares (Regex) nem funções prontas de conversão/string**. O reconhecimento é feito símbolo por símbolo através de uma matriz de transição de estados total.

---

## 🔤 Alfabeto e Regras da Linguagem

* **Alfabeto ($\Sigma$):** Dígitos `0` a `9`, Ponto (`.`) e Hífen (`-`).
* **Formatos Aceitos:**
  1. **Com pontuação:** `XXX.XXX.XXX-XX` (3 dígitos, ponto, 3 dígitos, ponto, 3 dígitos, hífen, 2 dígitos).
  2. **Sem pontuação:** `XXXXXXXXXXX` (exatamente 11 dígitos numéricos).
* **Entradas Rejeitadas:** Caracteres fora do alfabeto, misturas de pontuação, quantidade incorreta de dígitos ou pontuações duplicadas/deslocadas.

---

## 📂 Estrutura do Repositório

```text
.
├── Makefile              # Script de automação da compilação
├── README.md             # Documentação de execução do repositório
└── src/
    ├── main.c            # Ponto de entrada do programa
    ├── automato.h        # Interface da lógica do AFD
    ├── automato.c        # Implementação do motor do autômato (transições e estados)
    ├── conversores.h     # Interface de mapeamento de caracteres
    ├── conversores.c     # Mapeamento do alfabeto de entrada
    ├── cli.h             # Interface do menu do terminal
    ├── cli.c             # Implementação da CLI interativa
    ├── testes.h          # Interface da suíte de testes automatizados
    └── testes.c          # Bateria com 27 casos de teste (7 obrigatórios + 20 de borda)
```

---

## 🛠️ Como Compilar e Executar

### Opção 1: Usando o `make` (Recomendado)

No terminal (Linux ou Windows com suporte a Make):
```bash
make
.\programa.exe
```

Para limpar os arquivos compilados:
```bash
make clean
```

### Opção 2: Compilação Direta com GCC

Caso não possua o `make` configurado no ambiente:
```powershell
gcc src/*.c -o programa.exe
.\programa.exe
```

---

## 🧪 Suíte de Testes Automatizados

O programa possui um menu interativo com duas opções:

1. **Teste Manual:** Permite digitar qualquer string via terminal e checar em tempo real o resultado da validação.
2. **Bateria de Testes:** Executa automaticamente **27 casos de teste** cobrindo:
   * 7 casos de teste obrigatórios da especificação da disciplina.
   * 20 casos de borda (limites inferiores/superiores, caracteres inválidos, pontuação incorreta, etc.).

---

## 📄 Licença e Uso

Trabalho estritamente acadêmico desenvolvido para a disciplina de Linguagens Formais e Autômatos.

# M1 — Interface visual (primeira entrega)

Branch de destino: `ultimate-edition`

## O que esta entrega altera

- Tela inicial: harmoniza a paleta de Rayquaza/nuvens e substitui as paletas do banner de versão e do indicador PRESS START, preservando os gráficos e as animações originais.
- Menu principal: aplica uma paleta verde-esmeralda e substitui os acentos azul/rosa de gênero por duas variações luminosas de verde.
- Resumo Pokémon: unifica as cores neutras de superfície, contorno e destaque em todos os oito bancos de paleta. Os acentos específicos das páginas e cores semânticas são preservados.
- Não altera lógica de save, opções, navegação, combate, estruturas de Pokémon ou dados persistentes.

## Arquivos

### Alterados
- `src/graphics.c`
- `src/main_menu.c`
- `graphics/interface/main_menu_bg.pal`
- `graphics/interface/main_menu_text.pal`
- `graphics/title_screen/rayquaza_and_clouds.pal`

### Novos
- `graphics/title_screen/ultimate_version.pal`
- `graphics/title_screen/ultimate_press_start.pal`
- `graphics/summary_screen/ultimate_edition.pal`

## Aplicação

Na raiz do clone do repositório:

```sh
git switch ultimate-edition
git status --short
git apply --check M1_INTERFACE.patch
git apply M1_INTERFACE.patch
git diff --check
make -j$(nproc)

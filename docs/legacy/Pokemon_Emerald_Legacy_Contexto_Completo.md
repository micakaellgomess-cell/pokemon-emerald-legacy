# POKÉMON EMERALD LEGACY — DOCUMENTO MESTRE DE CONTINUIDADE

**Data de consolidação:** 07/12/2026  
**Estado:** planejamento funcional avançado; implementação e testes da ROM ainda não iniciados.  
**Finalidade:** transferir o contexto integral do projeto de um chat temporário para um chat normal, sem precisar refazer as decisões. Este arquivo é uma especificação de trabalho, não uma ROM, patch, repositório ou código já implementado.

## 0. LEIA PRIMEIRO — instruções para o próximo ChatGPT

O usuário está planejando uma ROM hack de Pokémon Emerald para GBA, chamada **Pokémon Emerald Legacy**. Trabalhe em português brasileiro, de modo colaborativo e direto. O usuário costuma dizer “nois” e prefere aprovar decisões antes de passar à próxima etapa. Ao modificar algo, preserve todas as demais decisões. Quando o usuário aprovar somente parte de uma seleção, não inclua opções não selecionadas. Não solicite novamente informações que constam neste documento.

**Ponto exato da retomada:** a decisão 16.15 (Pokédex e evoluções) foi aprovada. A etapa 17 foi apresentada, com recomendação de GitHub Codespaces, VS Code local ou ambiente híbrido. O usuário ainda NÃO escolheu definitivamente o ambiente. O próximo passo é decidir o ambiente, fixar uma versão da base e configurar a compilação inicial. Antes de codificar, resolva as pequenas pendências explícitas na seção final, sem reabrir desnecessariamente o planejamento.

**Regra indispensável:** todos os golpes dos treinadores devem ser compatíveis com o Pokémon Emerald original (geração III), no nível proposto, considerando nível, TM/HM, tutor ou egg move legítimo quando aplicável. Exceções: os golpes do tipo Fada especificamente aprovados na decisão 16.4. Não use learnsets modernos por conveniência. Habilidades e itens originais devem ser verificados; habilidades ocultas são uma exceção deliberada, limitada ao pós-game. Use fontes reais e não invente referências. Não diga que uma ROM foi compilada, um recurso foi implementado ou um teste passou se isso não ocorreu. Diferencie existência de suporte na Expansion de funcionamento comprovado no Legacy.

**Como ler o documento:** APROVADO = decisão expressamente escolhida ou consolidada no diálogo; PROPOSTA/PENDENTE = detalhe apresentado mas não confirmado separadamente, ou que requer auditoria. Quando houver versões conflitantes, prevalece a mais recente aprovada. Valores de níveis e composição nas tabelas abaixo representam a especificação planejada, não alterações já feitas em arquivos do jogo.

### Texto para enviar junto com este arquivo em um novo chat

> Leia integralmente o arquivo Pokémon Emerald Legacy — Documento Mestre de Continuidade. Ele contém todas as decisões do meu chat temporário. Use-o como referência principal, não refaça o planejamento nem mude escolhas aprovadas sem me consultar. Continue da etapa 17: escolha/configuração do ambiente de desenvolvimento, auditoria técnica e primeira compilação. Quero trabalhar preferencialmente pelo navegador, se for viável. Confirme os learnsets no Pokémon Emerald original e preserve todas as decisões. Ainda não começamos a implementar a ROM.

## 1. Visão geral e escopo

- Nome: **Pokémon Emerald Legacy**. Projeto de fã não oficial para Game Boy Advance (GBA), resolução 240 × 160.
- Originalmente discutiu-se um remake para PC, mas foi decidido seguir com uma ROM hack de GBA. Não é necessário Godot.
- Base técnica proposta: `rh-hideout/pokeemerald-expansion`; `pret/pokeemerald` como referência fiel do Emerald original. A versão/tag/commit da Expansion ainda deve ser fixada.
- Manter história principal, região de Hoenn, cidades, rotas e estrutura dos mapas originais. Modernização estética exclusiva, com inspiração em HGSS/geração V, sem transformar Hoenn em outra região.
- Campanha original fortalecida, pós-game original preservado e conteúdo novo: Guardiões de Hoenn, Jirachi, Projeto Deoxys/Team Rocket, revanches, centro de treinamento, Ethan e Steven.
- Pokédex: todos os 202 Pokémon regionais originais, família de Eevee (Eevee + cinco evoluções Gen III), famílias dos visitantes de Kanto/Johto usados por treinadores aprovados, e encontros originalmente presentes no Emerald. Não disponibilizar automaticamente todos os 386. Nenhuma espécie/evolução posterior à geração III. O total final precisa de auditoria; não continuar tratando 208 como total definitivo após a expansão dos visitantes.
- Todos os Pokémon do escopo devem ser obtíveis em um único save, sem link trade externo, cheats ou eventos externos. Exceção interpretativa: foi aprovado escolher apenas um inicial de Johto como recompensa de Ethan; conciliar isso com a recompensa original de Birch e a regra de completude (pendente).
- Itens originais do Emerald, salvo alteração expressamente aprovada; sem Mega Evolução e sem introduzir indiscriminadamente mecânicas/espécies/golpes de gerações posteriores.
- Tradução própria PT-BR, não dependente de ROM traduzida por terceiros. Nomes originais de Pokémon, golpes, habilidades, itens, cidades e rotas. Conteúdo novo e diálogos/menus/descrições em português.
- Distribuição pública, se ocorrer, deve usar patch e respeitar licenças/atribuições de ferramentas e assets; não incluir ROM comercial de terceiros.

## 2. Mecânicas e qualidade de vida (decisões 01–05)

### 2.1 Batalha

- Divisão física/especial/status por golpe (moderna).
- 18 tipos incluindo Fada; tabela moderna de efetividade, inclusive Aço não resiste mais a Fantasma e Sombrio.
- Preservar dados da geração III que não foram explicitamente modernizados; não ativar todos os defaults modernos da Expansion sem revisão.
- Habilidades ocultas exclusivamente no pós-game. NPC em Mossdeep após Wallace; proposta de preços: trocar habilidade comum ₽3.000, obter oculta ₽10.000, restaurar ₽1.000. Não disponibilizar ocultas em selvagens, iniciais ou primeira Liga/ginásios. Permitidas em revanches/chefes pós-game, mas as equipes já definidas utilizam habilidades comuns. Não atribuir habilidades modernas às espécies por padrão sem auditoria.
- Sem level cap artificial.

### 2.2 HMs, exploração e qualidade de vida

- HMs podem ser usados fora de batalha sem ensinar o golpe, desde que jogador possua HM, insígnia apropriada e Pokémon compatível no time.
- HMs esquecíveis; correr em interiores; renovar Repel automaticamente mediante confirmação; possibilidade de alternar bicicletas; EXP ao capturar Pokémon.
- Não conceder Running Shoes desde o início. Não tornar Move Relearner gratuitamente disponível por padrão.
- Capacidade original da mochila preservada. TMs reutilizáveis apareceram na proposta de interface, mas não foram opção explicitamente selecionada; confirmar antes de implementar se não houver registro mais preciso.

### 2.3 EXP e treinamento competitivo

- EXP Share moderno para o time inteiro, ativável/desativável: participantes recebem 100%, não participantes 50%, desmaiados não recebem. Não exige item equipado.
- Lucky Egg obtido no Day Care (Rota 117). EXP Share por NPC em Rustboro (detalhe de entrega/compatibilidade com sistema de toggle a definir).
- Rare Candy e vitaminas acessíveis; pós-game, NPC/centro em Mossdeep para EVs/IVs/naturezas. Valores propostos: reset EV ₽2.000, maximizar IV ₽10.000, alterar natureza ₽5.000. Não criar loja especial de berries de EV.
- Base de EXP de referência: geração III; Chansey e Blissey 255, Wailord 206. Configurar Expansion de modo coerente com EXP Share aprovado. Fórmula de EXP, multiplicador de treinador e escalonamento ainda precisam ser fixados/testados.

### 2.4 Economia e lojas

Itens originais, compras ilimitadas ao chegar às cidades quando aplicável. Preços abaixo são a proposta registrada de balanceamento (confirmar detalhes não explicitamente aprovados, antes de fixá-los no código).

- Lilycove: Rare Candy ₽4.000; vitaminas ₽2.500; PP Up ₽3.000; pedras evolutivas ₽2.000. PP Max ₽6.000 na Battle Frontier (ver conciliação com loja de BP).

| Cidade | Estoque temático e preço ₽ |
|---|---|
| Rustboro | King's Rock 2500; Hard Stone 1500; Soft Sand 1500; Quick Claw 2000 |
| Dewford | NPC comerciante no Pokémon Center (não há Mart original): Black Belt 1500; Macho Brace 2000; Focus Band 3000; Scope Lens 3000 |
| Mauville | Magnet 1500; Metal Coat 2500; Light Ball 3000 |
| Lavaridge | Charcoal 1500; White Herb 2000; Poison Barb 1500 |
| Petalburg | Silk Scarf 1500; Choice Band 5000; Amulet Coin 3000; Leftovers 5000; Soothe Bell 2000 |
| Fortree | Sharp Beak 1500; Miracle Seed 1500; Silver Powder 1500; Dragon Fang 2500; Bright Powder 3000 |
| Mossdeep | Twisted Spoon 1500; Mental Herb 2000; Spell Tag 1500; Black Glasses 1500 |
| Sootopolis | Mystic Water 1500; Shell Bell 3000; Never-Melt Ice 1500; Deep Sea Tooth 3000; Deep Sea Scale 3000; Dragon Scale 3000 |

## 3. Ginásios — campanha principal (todos aprovados)

Formato das tabelas: nível | Pokémon | habilidade | item | quatro golpes. “—” = sem item. Nomes dos golpes em inglês, tal como o planejamento. Equipes foram discutidas com referência a learnsets originais. Antes de inserir no código, executar auditoria automatizada de TODAS as equipes, inclusive egg moves e habilidades. Não interpretar nomes de habilidades como seus efeitos modernos automaticamente.

### 3.1 Roxanne — Pedra, Rustboro

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 13 | Geodude | Rock Head | Oran Berry | Rock Tomb, Rock Throw, Defense Curl, Tackle |
| 14 | Aron | Rock Head | — | Metal Claw, Rock Tomb, Mud-Slap, Headbutt |
| 16 | Nosepass | Sturdy | Oran Berry | Rock Tomb, Rock Throw, Harden, Tackle |

2 Potions propostas/registradas.

### 3.2 Brawly — Lutador, Dewford

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 17 | Machop | Guts | Oran Berry | Karate Chop, Low Kick, Rock Tomb, Focus Energy |
| 18 | Meditite | Pure Power | — | Confusion, Brick Break, Reflect, Detect |
| 20 | Makuhita | Guts | Sitrus Berry | Bulk Up, Arm Thrust, Fake Out, Vital Throw |

### 3.3 Wattson — Elétrico, Mauville

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 21 | Voltorb | Static | — | Spark, Sonic Boom, Screech, Charge |
| 22 | Electrike | Static | Oran Berry | Spark, Quick Attack, Howl, Thunder Wave |
| 24 | Magnemite | Sturdy | Metal Coat | Shock Wave, Sonic Boom, Thunder Wave, Metal Sound |
| 26 | Manectric | Static | Sitrus Berry | Shock Wave, Quick Attack, Howl, Thunder Wave |

2 Super Potions.

### 3.4 Flannery — Fogo, Lavaridge

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 25 | Numel | Oblivious | Oran Berry | Ember, Magnitude, Focus Energy, Rock Tomb |
| 26 | Slugma | Flame Body | — | Sunny Day, Ember, Rock Throw, Yawn |
| 28 | Vulpix | Flash Fire | — | Flamethrower, Will-O-Wisp, Confuse Ray, Quick Attack |
| 30 | Torkoal | White Smoke | White Herb | Overheat, Flamethrower, Body Slam, Curse |

### 3.5 Norman — Normal, Petalburg

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 29 | Spinda | Own Tempo | — | Dizzy Punch, Psybeam, Hypnosis, Faint Attack |
| 30 | Vigoroth | Vital Spirit | Silk Scarf | Fury Swipes, Facade, Encore, Brick Break |
| 31 | Linoone | Pickup | — | Headbutt, Fury Swipes, Thief, Sand Attack |
| 36 | Slaking | Truant | Sitrus Berry | Facade, Faint Attack, Yawn, Amnesia |

2 Super Potions.

### 3.6 Winona — Voador, Fortree

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 31 | Swablu | Natural Cure | — | Aerial Ace, Sing, Astonish, Take Down |
| 32 | Tropius | Chlorophyll | Miracle Seed | Magical Leaf, Gust, Stomp, Razor Leaf |
| 33 | Pelipper | Keen Eye | Mystic Water | Water Pulse, Wing Attack, Protect, Supersonic |
| 33 | Swellow | Guts | Sharp Beak | Aerial Ace, Quick Attack, Facade, Focus Energy |
| 34 | Skarmory | Sturdy | Metal Coat | Steel Wing, Aerial Ace, Swift, Agility |
| 36 | Altaria | Natural Cure | Sitrus Berry | Dragon Claw, Sing, Aerial Ace, Dragon Breath |

Sem Earthquake nesta primeira equipe.

### 3.7 Tate e Liza — Psíquico, Mossdeep (dupla)

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 42 | Claydol | Levitate | Soft Sand | Earthquake, Psychic, Ancient Power, Protect |
| 42 | Xatu | Synchronize | — | Psychic, Aerial Ace, Wish, Reflect |
| 43 | Girafarig | Inner Focus | Silk Scarf | Psybeam, Shadow Ball, Stomp, Agility |
| 43 | Grumpig | Thick Fat | Sitrus Berry | Psychic, Psybeam, Light Screen, Confuse Ray |
| 44 | Lunatone | Levitate | Twisted Spoon | Psychic, Rock Tomb, Cosmic Power, Hypnosis |
| 44 | Solrock | Levitate | Sitrus Berry | Rock Slide, Psychic, Sunny Day, Solar Beam |

Iniciais Claydol e Xatu.

### 3.8 Juan — Água, Sootopolis

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 43 | Luvdisc | Swift Swim | — | Rain Dance, Water Pulse, Sweet Kiss, Charm |
| 44 | Whiscash | Oblivious | Soft Sand | Earthquake, Surf, Amnesia, Tickle |
| 44 | Sealeo | Thick Fat | Never-Melt Ice | Aurora Beam, Surf, Body Slam, Protect |
| 45 | Crawdaunt | Hyper Cutter | Black Glasses | Crabhammer, Knock Off, Swords Dance, Taunt |
| 45 | Lanturn | Volt Absorb | Magnet | Surf, Thunderbolt, Thunder Wave, Confuse Ray |
| 48 | Kingdra | Swift Swim | Sitrus Berry | Surf, Dragon Breath, Ice Beam, Rain Dance |

Dragon Breath registrado como egg move de Horsea; validar cadeia de reprodução no código original antes da implementação.

## 4. Elite dos Quatro e Wallace — primeira Liga (aprovados)

### 4.1 Sidney — Sombrio

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 49 | Mightyena | Intimidate | Black Glasses | Crunch, Take Down, Howl, Iron Tail |
| 50 | Cacturne | Sand Veil | Miracle Seed | Needle Arm, Faint Attack, Leech Seed, Spikes |
| 50 | Shiftry | Early Bird | — | Giga Drain, Faint Attack, Brick Break, Growth |
| 51 | Sableye | Keen Eye | Leftovers | Shadow Ball, Knock Off, Fake Out, Confuse Ray |
| 51 | Crawdaunt | Hyper Cutter | Mystic Water | Crabhammer, Knock Off, Swords Dance, Protect |
| 52 | Absol | Pressure | Scope Lens | Slash, Bite, Aerial Ace, Swords Dance |

Shiftry: Faint Attack por Nuzleaf no nível 31; Growth nível 1.

### 4.2 Phoebe — Fantasma

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 51 | Dusclops | Pressure | — | Night Shade, Will-O-Wisp, Pursuit, Protect |
| 52 | Banette | Insomnia | Spell Tag | Shadow Ball, Faint Attack, Screech, Facade |
| 52 | Sableye | Keen Eye | Black Glasses | Faint Attack, Night Shade, Knock Off, Brick Break |
| 52 | Shedinja | Wonder Guard | — | Shadow Ball, Aerial Ace, Dig, Protect |
| 53 | Banette | Insomnia | Magnet | Shadow Ball, Psychic, Thunderbolt, Faint Attack |
| 54 | Dusclops | Pressure | Sitrus Berry | Shadow Punch, Ice Beam, Earthquake, Confuse Ray |

### 4.3 Glacia — Gelo

Usuário preferiu visitantes de Kanto/Johto para evitar repetição.

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 53 | Glalie | Inner Focus | Never-Melt Ice | Ice Beam, Crunch, Hail, Light Screen |
| 53 | Jynx | Oblivious | Twisted Spoon | Ice Beam, Psychic, Lovely Kiss, Calm Mind |
| 54 | Piloswine | Oblivious | Soft Sand | Earthquake, Ice Beam, Rock Tomb, Take Down |
| 54 | Castform | Forecast | — | Weather Ball, Hail, Thunderbolt, Flamethrower |
| 55 | Lapras | Water Absorb | Mystic Water | Ice Beam, Surf, Thunderbolt, Body Slam |
| 56 | Walrein | Thick Fat | Sitrus Berry | Ice Beam, Surf, Earthquake, Body Slam |

### 4.4 Drake — Dragão

Usuário escolheu Dragonair, não Dragonite, mantendo as cinco espécies originais de Drake mais Dragonair.

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 55 | Shelgon | Rock Head | — | Dragon Claw, Headbutt, Protect, Brick Break |
| 54 | Dragonair | Shed Skin | Dragon Fang | Twister, Thunder Wave, Ice Beam, Thunderbolt |
| 56 | Altaria | Natural Cure | Leftovers | Dragon Claw, Dragon Dance, Aerial Ace, Earthquake |
| 56 | Kingdra | Swift Swim | Mystic Water | Hydro Pump, Ice Beam, Rain Dance, Twister |
| 57 | Flygon | Levitate | Soft Sand | Earthquake, Dragon Claw, Crunch, Flamethrower |
| 58 | Salamence | Intimidate | Sitrus Berry | Dragon Claw, Flamethrower, Earthquake, Aerial Ace |

Dragonair não aprende Dragon Claw no original; Outrage só no nível 56, portanto não foi usado na primeira Liga.

### 4.5 Wallace — Água

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 59 | Wailord | Water Veil | Mystic Water | Water Spout, Rain Dance, Ice Beam, Earthquake |
| 58 | Tentacruel | Liquid Ooze | Poison Barb | Hydro Pump, Sludge Bomb, Ice Beam, Toxic |
| 59 | Ludicolo | Swift Swim | Miracle Seed | Giga Drain, Surf, Ice Beam, Rain Dance |
| 59 | Whiscash | Oblivious | Soft Sand | Earthquake, Surf, Rock Tomb, Amnesia |
| 60 | Gyarados | Intimidate | Sitrus Berry | Dragon Dance, Waterfall, Earthquake, Bite |
| 62 | Milotic | Marvel Scale | Leftovers | Surf, Ice Beam, Recover, Toxic |

## 5. Pokédex, encontros, evoluções e tipo Fada

### 5.1 Exclusivos de Ruby/Sapphire (decisão 16.3 aprovada)

| Pokémon | Local | Nível | Chance |
|---|---|---|---|
| Surskit | Rota 102 | 3–4 | 5% |
| Meditite | Mt. Pyre | 25–28 | 10% |
| Roselia | Rota 117 | 13–16 | 10% |
| Zangoose | Rota 114 | 15–17 | 10% |
| Lunatone | Meteor Falls | 16–20 | 10% |

Surskit evolui para Masquerain no nível 22; Meditite para Medicham no nível 37. Disponíveis durante campanha, mantendo as demais espécies originais e redistribuindo slots necessários. Sem habilidades ocultas antes da Liga. As chances são metas de distribuição, a adaptar ao sistema de slots da ROM.

### 5.2 Eevee e evoluções (aprovado)

- NPC na casa de Verdanturf Town troca Skitty por Eevee fêmea nível 15, uma vez, antes do quarto ginásio. Reprodução no Day Care para obter os demais.
- Vaporeon: Water Stone; Jolteon: Thunder Stone; Flareon: Fire Stone; Espeon: Sun Stone; Umbreon: Moon Stone. Não incluir evoluções posteriores.

### 5.3 Evoluções sem troca (decisão 16.15 aprovada)

- Kadabra → Alakazam nível 36; Machoke → Machamp nível 36; Graveler → Golem nível 36; Seadra → Kingdra nível 40.
- Clamperl → Huntail nível 35 ou superior com level-up durante o dia (05h00–18h59); → Gorebyss à noite (19h00–04h59). Usar relógio do jogo. Testar interação com dawn/dusk.
- Outros métodos originais mantidos: Feebas por beleza, Golbat/Chansey/Pichu/Azurill por amizade, Smoochum/Elekid nível 30; Tyrogue nível 20 com Ataque > Defesa Hitmonlee, < Defesa Hitmonchan, = Defesa Hitmontop. Pedras, incensos e demais condições originais preservados salvo exceções.
- **Auditoria pendente importante:** Haunter → Gengar não constou da lista aprovada (Gengar faz parte da Pokédex regional). É necessário definir forma sem troca para ele e quaisquer outras evoluções por troca do escopo. Não assumir nível 36 como aprovado para Haunter. Ditto e/ou meios de reprodução de Tyrogue e outros casos precisam ser garantidos. Rever a disponibilidade de pedras e incensos.

### 5.4 Safari, fósseis e Pokémon raros (08.4/08.5)

- Fósseis de Hoenn: Mirage Tower para o primeiro, Desert Underpass pós-game para o segundo. Preservar mecânica original de reviver na Devon.
- Safari: 500 passos (NÃO 1000), entrada ₽500, 30 Safari Balls, Pokéblock Case original. Manter áreas pós-game originais. Reduzir fuga moderadamente; proposta de chances: Pikachu 15%, Heracross 10%, Pinsir 10%, Rhyhorn 20%, Phanpy 20%, Girafarig 15%, Natu 20%, Doduo 20%, Wobbuffet 10%, Psyduck 20% nas áreas pertinentes. Redistribuir slots para 100%; verificar se as porcentagens propostas são realizáveis.
- Feebas em qualquer ponto de pesca da Rota 119, Good Rod/Super Rod, chance 10%. Evolução por beleza original.
- Relicanth 10% underwater; Nosepass via Rock Smash com chance aumentada (valor exato pendente). Demais taxas raras originais; não adicionar loja especial de berries. Beldum presente de Steven, Castform Weather Institute, ovo de Wynaut e encontros de Kecleon originais.

### 5.5 Visitantes de Kanto/Johto (16.2 e 16.15 aprovadas)

Apenas famílias de visitantes usados pelos treinadores, além de espécies originalmente disponíveis. Novos encontros após primeira Liga, sem retirar encontros clássicos. A tabela mais recente aprovada é:

| Pokémon | Localização pós-game |
|---|---|
| Meowth | Rota 116 |
| Ekans | Rota 114 |
| Nidoran macho e fêmea | Safari Zone |
| Growlithe | Rota 112 |
| Chansey | Safari Zone |
| Kangaskhan | Safari Zone |
| Murkrow | Petalburg Woods à noite |
| Drowzee | Mt. Pyre |
| Jynx | Shoal Cave |
| Swinub | Shoal Cave, área congelada |
| Lapras | Shoal Cave, Surf |
| Dratini | Meteor Falls, pesca |
| Electabuzz | New Mauville |
| Tyrogue | Presente de NPC no Victory Training Center |

Mareep, Houndour e Wooper já disponíveis nas áreas pós-game originais do Safari; preservar. Oddish original. Nidoran evolui por métodos originais. Smoochum/Elekid via reprodução quando aplicável. Fósseis de Kanto: pesquisador na Devon Corporation entrega Omanyte, Kabuto e Aerodactyl após a Liga, sem novos itens; evoluções originais para Omastar/Kabutops. Chances/níveis das novas espécies não fixados.

**Auditoria:** verificar todas as famílias dos treinadores, reprodução e presentes únicos. Em especial, Tyrogue só tem macho; garantir forma de obter os três Hitmons sem outro save. Preservar acesso a Ditto (Emerald original no Desert Underpass). Não considerar o total da Pokédex fechado até gerar uma lista de obtenção para cada espécie. Recompensa de Johto de Ethan e Birch ainda precisam ser reconciliadas com o escopo de uma partida.

### 5.6 Tipo Fada (decisão 16.4 integralmente aprovada)

Tipos: Ralts/Kirlia/Gardevoir Psíquico/Fada; Mawile Aço/Fada; Azurill Normal/Fada; Marill/Azumarill Água/Fada; Igglybuff/Jigglypuff/Wigglytuff Normal/Fada; Snubbull/Granbull Fada. Nenhuma evolução de geração posterior. Os outros tipos mantêm regra aprovada; não usar atualização irrestrita de tipos modernos.

| Golpe | Categoria | Poder | Precisão | PP |
|---|---|---:|---|---:|
| Fairy Wind | Especial | 40 | 100% | 30 |
| Disarming Voice | Especial | 40 | Infalível | 15 |
| Draining Kiss | Especial | 50 | 100% | 10 |
| Dazzling Gleam | Especial | 80 | 100% | 10 |
| Play Rough | Físico | 90 | 90% | 10 |
| Moonblast | Especial | 95 | 100% | 15 |
| Charm | Status | — | 100% | 20 |
| Sweet Kiss | Status | — | 75% | 10 |

Charm e Sweet Kiss são golpes existentes reclassificados como Fada; os outros seis são adições autorizadas. Efeitos conforme os golpes correspondentes, auditando o motor. Preservar 50 TMs originais, adicionar tutor de Fada no pós-game (local/custo não fixados). AI reconhece o novo tipo.

| Espécie | Adições por nível |
|---|---|
| Ralts | Disarming Voice 9; Draining Kiss 18 |
| Kirlia | Disarming Voice 9; Draining Kiss 18; Dazzling Gleam 28 |
| Gardevoir | Draining Kiss 18; Dazzling Gleam 28; Moonblast 48 |
| Mawile | Fairy Wind 8; Play Rough 38 |
| Azurill | Fairy Wind 8 |
| Marill | Play Rough 32 |
| Azumarill | Play Rough 38 |
| Igglybuff | Disarming Voice 6 |
| Jigglypuff | Disarming Voice 6; Draining Kiss 22; Play Rough 36 |
| Wigglytuff | Disarming Voice 1; Play Rough 1; Dazzling Gleam 1 |
| Snubbull | Play Rough 38 |
| Granbull | Play Rough 42 |

Não apagar outros golpes originais. Verificar como os golpes de nível 1 são recuperados em evoluções por pedra. Ataque Fada: 2× Dragão/Lutador/Sombrio; 0,5× Fogo/Venenoso/Aço. Defesa: fraco a Venenoso/Aço, resiste Lutador/Inseto/Sombrio, imune a Dragão.

## 6. Lendários e míticos (16.14 aprovada)

| Pokémon | Local e condição | Nível |
|---|---|---:|
| Rayquaza | Sky Pillar, depois de resolver crise de Sootopolis, possível antes da Liga | 70 |
| Groudon | Terra Cave, pós-game | 70 |
| Kyogre | Marine Cave, pós-game | 70 |
| Regirock | Desert Ruins, enigma original | 40 |
| Regice | Island Cave, enigma original | 40 |
| Registeel | Ancient Tomb, enigma original | 40 |
| Latios ou Latias | Escolha pela TV/mãe após Liga; Pokémon escolhido vagando em Hoenn | 40 |
| Outro Lati | Southern Island, após capturar o primeiro e receber Eon Ticket de Birch | 50 |
| Jirachi | Templo Celestial, após Orion e enigma | 50 |
| Deoxys | Birth Island, após Giovanni e Aurora Ticket | 70 |

Trio Regi: manter Braille e Wailord na primeira posição/Relicanth na última (ordem de Emerald). Rayquaza e Regis podem ser capturados antes da Liga; atividades independentes, não exigir captura de lendários para avançar história. Preservar taxas originais, permitir shiny sem shiny lock, não permitir captura duplicada; se derrotado, reaparecer após nova vitória na Liga. Definir flags para impedir duplicação e lidar com fuga, derrota e save. Todos registrados no PokéNav. Eon Ticket entregue por Birch é novidade. Quatro meteoritos no Mossdeep Space Center permitem alternar formas Normal, Attack, Defense e Speed de Deoxys livremente após captura. Não introduzir Mewtwo ou novos lendários de outras gerações.

## 7. Eventos exclusivos e equipes (aprovados)

### 7.1 Guardiões de Hoenn (08.3 e 16.6)

São três NPCs inéditos que aparecem na campanha, mas só batalham após a primeira Liga. Enfrentar os dois correspondentes aos iniciais que NÃO foram escolhidos; recompensa uma única vez, inicial nível 5. Sem habilidades ocultas nessas equipes. Sprites próprios overworld e de batalha, diálogos e identidades distintas.

**Kael — Guardião da Floresta:** Petalburg Woods; cabelo verde-escuro, casaco verde e lenço marrom. Recompensa Treecko.

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 58 | Breloom | Effect Spore | Black Belt | Mach Punch, Sky Uppercut, Giga Drain, Bulk Up |
| 59 | Shiftry | Chlorophyll | Black Glasses | Giga Drain, Shadow Ball, Brick Break, Sunny Day |
| 60 | Sceptile | Overgrow | Miracle Seed | Leaf Blade, Dragon Claw, Earthquake, Quick Attack |

**Ignis — Guerreiro Vulcânico:** Mt. Chimney; cabelo vermelho espetado, jaqueta preta/laranja. Recompensa Torchic.

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 58 | Ninetales | Flash Fire | Charcoal | Flamethrower, Confuse Ray, Sunny Day, Dig |
| 59 | Camerupt | Magma Armor | Soft Sand | Earthquake, Rock Slide, Eruption, Flamethrower |
| 60 | Blaziken | Blaze | Black Belt | Blaze Kick, Sky Uppercut, Bulk Up, Aerial Ace |

**Marina — Exploradora dos Mares:** Rota 119, região do Weather Institute; cabelo azul-claro, jaqueta azul/branca, óculos. Recompensa Mudkip.

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 58 | Sharpedo | Rough Skin | Black Glasses | Crunch, Surf, Ice Beam, Slash |
| 59 | Azumarill | Huge Power | Mystic Water | Waterfall, Return, Brick Break, Play Rough |
| 60 | Swampert | Torrent | Soft Sand | Earthquake, Surf, Ice Beam, Protect |

Play Rough depende da exceção aprovada (Azumarill nível 38).

### 7.2 Templo Celestial — O Desejo Celestial (Jirachi)

Nova passagem secreta em Meteor Falls. Entrada visível/indicada durante campanha, bloqueada por Orion até a Liga. Orion tem cabelo prateado e manto azul-escuro/dourado, sprite de batalha e overworld exclusivos. Após vitória, passagem → salão com símbolos Sol/Lua/Estrelas e enigma de ordem simples → câmara de Jirachi com cristais luminosos, altar dourado, animações de estrelas e música própria. Jirachi nível 50, Steel/Psychic, Serene Grace; captura única, taxa original, reaparece após nova vitória na Liga se derrotado. Evento independente da Team Rocket.

| Nv. | Pokémon de Orion | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 60 | Lunatone | Levitate | Hard Stone | Psychic, Rock Tomb, Ice Beam, Cosmic Power |
| 60 | Solrock | Levitate | Charcoal | Rock Slide, Psychic, Flamethrower, Solar Beam |
| 62 | Gardevoir | Synchronize | Twisted Spoon | Psychic, Moonblast, Calm Mind, Thunderbolt |

Moonblast depende da exceção aprovada (Gardevoir nível 48). Os quatro times desta seção foram conferidos no código original: 46 golpes originais + 2 adições Fada, 12 habilidades e 12 itens. Ainda não foram testados em ROM.

## 8. Projeto Deoxys — O retorno da Team Rocket (09 aprovado)

### 8.1 Contexto, progressão e mapa

Giovanni retorna após o fracasso de seu projeto com Mewtwo em Kanto, buscando recuperar poder por meio de Deoxys. Não haverá Mewtwo no jogo. A derrota de Magma/Aqua e o despertar dos lendários atraem seu interesse. A Team Rocket atua secretamente durante a campanha; nenhuma invasão ou confronto Rocket antes da primeira Liga. Apenas pistas indiretas no Space Center.

1. Após primeira Liga, Steven pede auxílio no Mossdeep Space Center por sinais extraterrestres anormais.
2. Investigação dos fragmentos de meteoritos em Meteor Falls revela rastros da organização.
3. Chegar ao Mauville Game Corner, que continua cassino normal durante campanha. Recruta suspeito vigia pôster; vencê-lo, acionar botão escondido e abrir escada (homenagem ao esconderijo de Celadon).
4. B1F: segurança, recrutas.
5. B2F: laboratório de pesquisa, Ariana.
6. B3F: centro de controle, quebra-cabeça eletrônico simples, Archer.
7. B4F: Giovanni controlando Deoxys Attack por máquina. Máquina entra em colapso após vitória, Deoxys é libertado e foge.
8. Steven encontra registros e entrega Aurora Ticket para Birth Island.
9. Birth Island: enigma original do triângulo, captura de Deoxys nível 70.

Base subterrânea de 4 andares, visual vermelho/preto/cinza/ciano, alarme e animação de libertação. Seis recrutas no total, incluindo guarda do pôster. Máquina de cura antes de Giovanni. Recompensa Master Ball; itens de exploração propostos: 2 Max Revive, 3 Full Restore, 3 Rare Candy, 1 PP Max. Posicionamento exato e equipes dos recrutas ainda a definir. Ariana e Archer oficiais (visual HGSS adaptado a GBA); não incluir Proton, Petrel, Victor, Raven ou outros executivos inventados. Não revelar o enredo ao jogador antes dos respectivos capítulos.

### 8.2 Ariana — B2F (aprovada)

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 64 | Murkrow | Insomnia | Black Glasses | Faint Attack, Aerial Ace, Shadow Ball, Taunt |
| 65 | Hypno | Insomnia | Twisted Spoon | Psychic, Hypnosis, Calm Mind, Brick Break |
| 66 | Vileplume | Chlorophyll | Miracle Seed | Giga Drain, Sludge Bomb, Stun Spore, Petal Dance |
| 68 | Arbok | Intimidate | Poison Barb | Sludge Bomb, Earthquake, Glare, Iron Tail |

### 8.3 Archer — B3F (aprovado)

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 66 | Houndour | Flash Fire | Black Glasses | Flamethrower, Crunch, Sunny Day, Roar |
| 66 | Koffing | Levitate | Poison Barb | Sludge Bomb, Thunderbolt, Haze, Flamethrower |
| 67 | Magneton | Magnet Pull | Magnet | Thunderbolt, Tri Attack, Thunder Wave, Reflect |
| 68 | Crobat | Inner Focus | Sharp Beak | Poison Fang, Aerial Ace, Bite, Confuse Ray |
| 70 | Houndoom | Flash Fire | Charcoal | Flamethrower, Crunch, Solar Beam, Sunny Day |

Houndour e Koffing permanecem sem evolução por escolha estética/identidade clássica.

### 8.4 Giovanni — B4F (aprovado)

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 68 | Persian | Limber | Scope Lens | Fake Out, Slash, Bite, Shadow Ball |
| 70 | Nidoking | Poison Point | Soft Sand | Earthquake, Sludge Bomb, Ice Beam, Thunderbolt |
| 70 | Nidoqueen | Poison Point | Black Belt | Earthquake, Body Slam, Brick Break, Flamethrower |
| 71 | Kangaskhan | Early Bird | Silk Scarf | Fake Out, Dizzy Punch, Earthquake, Shadow Ball |
| 73 | Rhydon | Rock Head | Hard Stone | Earthquake, Rock Blast, Megahorn, Take Down |
| 75 | Deoxys Attack | Pressure | Twisted Spoon | Psycho Boost, Psychic, Shadow Ball, Thunderbolt |

Para Deoxys Attack, a referência de learnset de forma é o FireRed original (Psycho Boost nível 45, Psychic nível 25), com TMs originais compatíveis. Emerald original apresenta Speed Form; Expansion precisa ser configurada para formas distintas. Deoxys de Giovanni não é o Pokémon de captura: o evento de libertação leva a Birth Island. Não permitir captura em batalha de treinador.

## 9. Chefes secretos (10 aprovado)

Somente Ethan e Steven. Não adicionar Lance, Blue ou Red. Ethan após derrotar Giovanni E vencer a Liga fortalecida; Steven após Ethan. A regra mais recente 16.11 prevalece sobre a proposta inicial que exigia somente Giovanni.

### 9.1 Ethan — campeão de Johto

Ever Grande City, visual HGSS, chega após ouvir sobre o treinador que derrotou a Team Rocket. Recompensa primeira vitória: escolher um inicial de Johto. Conciliar com recompensa original de Birch e completude da Pokédex. Nível do inicial recompensado não fixado.

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 90 | Crobat | Inner Focus | Sharp Beak | Sludge Bomb, Aerial Ace, Steel Wing, Confuse Ray |
| 91 | Ampharos | Static | Magnet | Thunderbolt, Brick Break, Thunder Wave, Light Screen |
| 92 | Quagsire | Water Absorb | Leftovers | Earthquake, Surf, Ice Beam, Yawn |
| 93 | Heracross | Guts | Choice Band | Megahorn, Brick Break, Earthquake, Rock Tomb |
| 94 | Espeon | Synchronize | Twisted Spoon | Psychic, Shadow Ball, Calm Mind, Morning Sun |
| 95 | Typhlosion | Blaze | Charcoal | Flamethrower, Earthquake, Brick Break, Overheat |

### 9.2 Steven — desafio supremo

Meteor Falls, batalha repetível após Ethan, equipe original preservada, AI avançada. Primeira vitória: Master Ball ×1, PP Max ×3, Rare Candy ×10, ₽50.000 e título Mestre de Hoenn. Quatro Full Restores foram propostos (confirmar detalhe). Não foi aprovada a opção de IVs perfeitos e EVs estratégicos especiais; manter comportamento padrão de treinador, auditando valores originais sem adicionar ajustes especiais não aprovados. Steven original é referência.

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 95 | Skarmory | Sturdy | Leftovers | Spikes, Steel Wing, Aerial Ace, Toxic |
| 96 | Claydol | Levitate | Sitrus Berry | Reflect, Light Screen, Earthquake, Psychic |
| 97 | Aggron | Rock Head | Hard Stone | Double-Edge, Iron Tail, Earthquake, Rock Tomb |
| 98 | Cradily | Suction Cups | Leftovers | Giga Drain, Ancient Power, Ingrain, Toxic |
| 99 | Armaldo | Battle Armor | Scope Lens | Rock Blast, Earthquake, Slash, Brick Break |
| 100 | Metagross | Clear Body | Choice Band | Meteor Mash, Earthquake, Brick Break, Aerial Ace |

Sitrus Berry de Claydol substituiu Light Clay, item não existente na geração III.

## 10. Revanches dos ginásios (16.5 aprovadas integralmente)

Regra: última revanche do Emerald original como referência, preservar todos os Pokémon/famílias utilizados na primeira batalha Legacy, preservar principal, máximo de seis. Disponíveis após primeira Liga, sem depender de Match Call aleatório; repetíveis. Visitantes passam a ser obtíveis no pós-game. Habilidades ocultas permitidas, mas todas estas equipes usam habilidades comuns. Foram verificados programaticamente 192 golpes, 48 habilidades e 48 itens nos arquivos originais (compatibilidade de dados, não teste in-game).

### 10.1 Roxanne

Original: Aerodactyl, Golem, Omastar, Kabutops, Steelix, Nosepass. Legacy substitui Steelix por Aggron, evolução de Aron da primeira batalha. A proposta anterior com Relicanth/Cradily/Armaldo foi descartada.

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 65 | Aerodactyl | Rock Head | Hard Stone | Rock Tomb, Aerial Ace, Earthquake, Bite |
| 66 | Golem | Rock Head | Soft Sand | Rock Blast, Earthquake, Double-Edge, Sandstorm |
| 67 | Omastar | Swift Swim | Mystic Water | Surf, Ice Beam, Ancient Power, Rain Dance |
| 68 | Kabutops | Swift Swim | Scope Lens | Waterfall, Rock Tomb, Brick Break, Slash |
| 69 | Aggron | Rock Head | Choice Band | Iron Tail, Double-Edge, Earthquake, Rock Tomb |
| 70 | Nosepass | Sturdy | Sitrus Berry | Rock Slide, Thunderbolt, Thunder Wave, Earthquake |

### 10.2 Brawly

Mesmas seis espécies da última revanche original.

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 66 | Hitmonlee | Limber | Black Belt | Hi Jump Kick, Earthquake, Rock Tomb, Bulk Up |
| 67 | Hitmonchan | Keen Eye | Black Belt | Sky Uppercut, Mach Punch, Ice Punch, Thunder Punch |
| 68 | Machamp | Guts | Scope Lens | Cross Chop, Earthquake, Rock Tomb, Bulk Up |
| 69 | Medicham | Pure Power | Twisted Spoon | Hi Jump Kick, Shadow Ball, Thunder Punch, Ice Punch |
| 70 | Hitmontop | Intimidate | Sitrus Berry | Brick Break, Quick Attack, Earthquake, Counter |
| 71 | Hariyama | Thick Fat | Leftovers | Fake Out, Brick Break, Knock Off, Earthquake |

### 10.3 Wattson

Mesmas seis espécies da última revanche original.

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 67 | Electabuzz | Static | Magnet | Thunderbolt, Psychic, Brick Break, Light Screen |
| 68 | Raichu | Static | Magnet | Thunderbolt, Quick Attack, Brick Break, Iron Tail |
| 69 | Ampharos | Static | Sitrus Berry | Thunderbolt, Thunder Wave, Light Screen, Brick Break |
| 70 | Electrode | Soundproof | Mental Herb | Thunderbolt, Rain Dance, Light Screen, Mirror Coat |
| 71 | Magneton | Sturdy | Magnet | Thunderbolt, Tri Attack, Thunder Wave, Reflect |
| 72 | Manectric | Static | Sitrus Berry | Thunderbolt, Bite, Roar, Iron Tail |

### 10.4 Flannery

Rapidash original substituído por Ninetales (Vulpix da campanha).

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 68 | Arcanine | Intimidate | Charcoal | Flamethrower, Extreme Speed, Dig, Iron Tail |
| 69 | Magcargo | Flame Body | Hard Stone | Flamethrower, Rock Slide, Amnesia, Earthquake |
| 70 | Houndoom | Flash Fire | Black Glasses | Flamethrower, Crunch, Solar Beam, Sunny Day |
| 71 | Ninetales | Flash Fire | Charcoal | Flamethrower, Confuse Ray, Sunny Day, Dig |
| 72 | Camerupt | Magma Armor | Soft Sand | Eruption, Earthquake, Rock Slide, Flamethrower |
| 73 | Torkoal | White Smoke | White Herb | Overheat, Flamethrower, Body Slam, Curse |

### 10.5 Norman

Original: Slaking, Blissey, Kangaskhan, Tauros, Spinda, Slaking. Substituir primeiro Slaking por Vigoroth e Tauros por Linoone.

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 70 | Vigoroth | Vital Spirit | Silk Scarf | Slash, Bulk Up, Brick Break, Encore |
| 71 | Blissey | Natural Cure | Leftovers | Soft-Boiled, Toxic, Ice Beam, Thunderbolt |
| 72 | Kangaskhan | Early Bird | Silk Scarf | Fake Out, Dizzy Punch, Earthquake, Shadow Ball |
| 73 | Linoone | Pickup | Sitrus Berry | Belly Drum, Slash, Shadow Ball, Dig |
| 74 | Spinda | Own Tempo | Scope Lens | Dizzy Punch, Hypnosis, Psychic, Faint Attack |
| 75 | Slaking | Truant | Silk Scarf | Facade, Earthquake, Shadow Ball, Slack Off |

### 10.6 Winona

Noctowl original substituído por Swellow. Família Swablu representada por Altaria; manter Dragonite original da revanche (isso não altera a escolha de Dragonair de Drake).

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 72 | Swellow | Guts | Sharp Beak | Facade, Aerial Ace, Quick Attack, Steel Wing |
| 73 | Tropius | Chlorophyll | Miracle Seed | Solar Beam, Sunny Day, Synthesis, Aerial Ace |
| 74 | Pelipper | Keen Eye | Mystic Water | Surf, Ice Beam, Aerial Ace, Protect |
| 75 | Dragonite | Inner Focus | Dragon Fang | Dragon Claw, Aerial Ace, Earthquake, Thunderbolt |
| 76 | Skarmory | Sturdy | Leftovers | Spikes, Steel Wing, Aerial Ace, Toxic |
| 77 | Altaria | Natural Cure | Sitrus Berry | Dragon Dance, Dragon Claw, Aerial Ace, Earthquake |

### 10.7 Tate e Liza

Hypno e Slowking originais substituídos por Girafarig e Grumpig. Batalha em dupla, abrir com Claydol e Xatu. A ordem listada de níveis não representa necessariamente a ordem de envio; configurar explicitamente.

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 75 | Girafarig | Inner Focus | Black Glasses | Psychic, Crunch, Thunderbolt, Protect |
| 76 | Claydol | Levitate | Soft Sand | Earthquake, Psychic, Reflect, Protect |
| 76 | Grumpig | Thick Fat | Spell Tag | Psychic, Light Screen, Shadow Ball, Protect |
| 77 | Xatu | Synchronize | Miracle Seed | Psychic, Giga Drain, Wish, Protect |
| 79 | Lunatone | Levitate | Twisted Spoon | Psychic, Ice Beam, Rock Tomb, Protect |
| 79 | Solrock | Levitate | Hard Stone | Rock Slide, Psychic, Flamethrower, Protect |

### 10.8 Juan

Lapras e Politoed originais substituídos por Luvdisc e Lanturn; Sealeo evoluído para Walrein.

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 75 | Luvdisc | Swift Swim | Mystic Water | Rain Dance, Surf, Ice Beam, Sweet Kiss |
| 76 | Whiscash | Oblivious | Chesto Berry | Earthquake, Surf, Amnesia, Rest |
| 77 | Lanturn | Volt Absorb | Magnet | Surf, Thunderbolt, Thunder Wave, Confuse Ray |
| 78 | Walrein | Thick Fat | Chesto Berry | Ice Beam, Surf, Body Slam, Rest |
| 79 | Crawdaunt | Hyper Cutter | Mystic Water | Crabhammer, Knock Off, Swords Dance, Brick Break |
| 80 | Kingdra | Swift Swim | Sitrus Berry | Dragon Dance, Waterfall, Return, Ice Beam |

## 11. Revanches da Liga (16.5 aprovadas integralmente)

Emerald original não tem equipes especiais fortalecidas da Liga; usar as primeiras equipes Legacy como referência, mantendo espécies e elevando nível/golpes. Liberar versões fortalecidas após derrota de Giovanni. É possível repetir a Liga com equipes iniciais antes disso. Vitória na Liga fortalecida após Giovanni libera Ethan. 120 golpes, 30 habilidades, 30 itens verificados programaticamente, sem incompatibilidade nos dados examinados.

### 11.1 Sidney

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 75 | Mightyena | Intimidate | Black Glasses | Crunch, Take Down, Howl, Iron Tail |
| 76 | Cacturne | Sand Veil | Miracle Seed | Needle Arm, Faint Attack, Leech Seed, Spikes |
| 77 | Shiftry | Early Bird | Miracle Seed | Giga Drain, Shadow Ball, Brick Break, Sunny Day |
| 78 | Sableye | Keen Eye | Leftovers | Shadow Ball, Knock Off, Fake Out, Confuse Ray |
| 79 | Crawdaunt | Hyper Cutter | Mystic Water | Crabhammer, Knock Off, Swords Dance, Brick Break |
| 80 | Absol | Pressure | Scope Lens | Slash, Bite, Aerial Ace, Swords Dance |

### 11.2 Phoebe

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 77 | Dusclops | Pressure | Leftovers | Night Shade, Will-O-Wisp, Pursuit, Protect |
| 78 | Banette | Insomnia | Spell Tag | Shadow Ball, Faint Attack, Screech, Facade |
| 79 | Sableye | Keen Eye | Black Glasses | Faint Attack, Night Shade, Knock Off, Brick Break |
| 79 | Shedinja | Wonder Guard | Lum Berry | Shadow Ball, Aerial Ace, Dig, Protect |
| 81 | Banette | Insomnia | Magnet | Shadow Ball, Psychic, Thunderbolt, Faint Attack |
| 82 | Dusclops | Pressure | Sitrus Berry | Shadow Punch, Ice Beam, Earthquake, Confuse Ray |

### 11.3 Glacia

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 79 | Glalie | Inner Focus | Never-Melt Ice | Ice Beam, Crunch, Hail, Light Screen |
| 80 | Jynx | Oblivious | Twisted Spoon | Ice Beam, Psychic, Lovely Kiss, Calm Mind |
| 81 | Piloswine | Oblivious | Soft Sand | Earthquake, Blizzard, Rock Tomb, Amnesia |
| 82 | Castform | Forecast | Never-Melt Ice | Weather Ball, Hail, Thunderbolt, Flamethrower |
| 83 | Lapras | Water Absorb | Mystic Water | Ice Beam, Surf, Thunderbolt, Body Slam |
| 84 | Walrein | Thick Fat | Leftovers | Ice Beam, Surf, Earthquake, Body Slam |

### 11.4 Drake

Manter Shelgon e Dragonair sem evolução, conforme identidade escolhida.

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 81 | Shelgon | Rock Head | Hard Stone | Dragon Claw, Double-Edge, Protect, Rock Tomb |
| 82 | Dragonair | Shed Skin | Dragon Fang | Outrage, Thunder Wave, Ice Beam, Thunderbolt |
| 83 | Altaria | Natural Cure | Leftovers | Dragon Claw, Dragon Dance, Aerial Ace, Earthquake |
| 84 | Kingdra | Swift Swim | Mystic Water | Dragon Dance, Waterfall, Return, Rain Dance |
| 85 | Flygon | Levitate | Soft Sand | Earthquake, Dragon Claw, Crunch, Flamethrower |
| 86 | Salamence | Intimidate | Sitrus Berry | Dragon Claw, Flamethrower, Earthquake, Crunch |

### 11.5 Wallace

| Nv. | Pokémon | Habilidade | Item | Golpes |
|---:|---|---|---|---|
| 85 | Wailord | Water Veil | Mystic Water | Water Spout, Rain Dance, Ice Beam, Earthquake |
| 86 | Tentacruel | Liquid Ooze | Poison Barb | Hydro Pump, Sludge Bomb, Ice Beam, Toxic |
| 87 | Ludicolo | Swift Swim | Miracle Seed | Giga Drain, Surf, Ice Beam, Rain Dance |
| 87 | Whiscash | Oblivious | Soft Sand | Earthquake, Surf, Rock Tomb, Amnesia |
| 88 | Gyarados | Intimidate | Sitrus Berry | Dragon Dance, Waterfall, Earthquake, Bite |
| 90 | Milotic | Marvel Scale | Leftovers | Surf, Ice Beam, Recover, Toxic |

Total de revanches: 13 equipes, 78 Pokémon, 312 golpes, 78 habilidades, 78 itens. Validação dos dados originais realizada no chat; balanceamento e execução em jogo pendentes.

## 12. Victory Training Center (11 e 16.13 aprovadas)

Em Ever Grande City perto da Liga, liberado após primeira vitória contra Wallace. O usuário rejeitou a proposta de times difíceis: centro serve para treinar e ganhar XP, não para ser outro desafio. Usar APENAS equipes simples da última versão aprovada:

| Categoria | Pokémon e níveis | Requisito |
|---|---|---|
| Bronze | Chansey 60, Chansey 62, Wailord 65 | Primeira Liga |
| Prata | Chansey 70, Chansey 72, Wailord 75 | Vencer Bronze |
| Ouro | Blissey 80, Blissey 82, Blissey 83, Wailord 85 | Vencer Prata |
| Diamante | Blissey 90, Blissey 92, Blissey 94, Wailord 95 | Vencer Ouro |

| Espécie | EXP base Gen III | Habilidade | Único golpe | Item |
|---|---:|---|---|---|
| Chansey | 255 | Natural Cure | Pound (nível 1) | — |
| Blissey | 255 | Natural Cure | Pound (nível 1) | — |
| Wailord | 206 | Water Veil | Splash (nível 1) | — |

IVs e EVs dos adversários mínimos, AI básica, sem golpes de cura nem itens do treinador, batalhas gratuitas e ilimitadas, cura gratuita da equipe, EXP/EV normais com Lucky Egg e EXP Share. Wailord ajuda atacantes especiais, pois Chansey/Blissey têm defesa especial alta. Testar casos de Pokémon Fantasma (Pound não acerta), PP/Struggle e ganho de EVs; não tornar a batalha desnecessariamente demorada. Registro no PokéNav é compatível com o sistema de capítulos (detalhes a implementar). Sprites próprios dos quatro treinadores previstos. Os nomes Bronze/Prata/Ouro/Diamante são categorias; nomes pessoais não definidos. Recompensas em dinheiro ₽5.000/8.000/12.000/15.000 foram propostas na versão anterior, não explicitamente aprovadas na versão simplificada; confirmar se serão mantidas. Não restaurar as equipes antigas com Metagross, Salamence etc.

## 13. Battle Frontier (12 aprovado)

Preservar sete instalações originais e os Frontier Brains, com símbolos de prata e ouro:

| Instalação | Brain |
|---|---|
| Battle Tower | Anabel |
| Battle Dome | Tucker |
| Battle Palace | Spenser |
| Battle Arena | Greta |
| Battle Factory | Noland |
| Battle Pike | Lucy |
| Battle Pyramid | Brandon |

- BP em dobro; AI aprimorada; incorporar Fada e split físico/especial; permitir ocultas; ajuste temporário automático ao nível 50 no modo Level 50; Open Level preservado; não alterar nível permanente do Pokémon.
- **Não foi selecionada a opção de fortalecer/recriar equipes dos Frontier Brains.** Preservar originais, com testes de compatibilidade com mudanças mecânicas. Não adicionar novas instalações.
- Loja BP proposta, somente itens existentes: Choice Band 24 BP, Leftovers 24, Bright Powder 16, Scope Lens 16, Focus Band 16, White Herb 8, PP Max 16, Rare Candy 4.
- Todos os sete símbolos dourados: 100 BP, Master Ball, 10 Rare Candies, título Mestre da Fronteira (proposta registrada no plano aprovado; checar implementação).
- Desafio paralelo desde primeira Liga; não exigir símbolos para desbloquear Ethan/Steven.

## 14. Identidade visual, mapas e sprites (13.1, 13.2 e 14 aprovadas)

- Estilo exclusivo Emerald Legacy; pixel art GBA com identidade tropical de Hoenn, referências HGSS e geração V adaptadas. Não são assets finais; nenhum sprite/mapa personalizado foi criado ainda.
- Preservar estrutura original dos mapas, rotas, conexão e layout narrativo; redesenhar construções e interiores. Novos mapas para Templo Celestial, base Rocket, Victory Training Center conforme especificações.
- Ciclo RTC: amanhecer 05h00–07h59, dia 08h00–16h59, entardecer 17h00–18h59, noite 19h00–04h59. Iluminação noturna, reflexos/animação da água, vegetação animada, efeitos climáticos aprimorados. Encontros dependentes de hora apenas onde aprovado (Murkrow); não mudar globalmente tabelas sem necessidade.
- Pokémon acompanhante: primeiro Pokémon do time segue o jogador, sprites individuais, testar colisões, scripts, mapas internos, Surf e transições; restrições/exceções técnicas devem preservar fluidez.
- Modernizar Brendan e May: sprites overworld, batalha, roupas e movimentos; manter identidade. Guarda-roupa na casa do jogador, quatro combinações de cores propostas: Clássico (verde), Ruby (vermelho), Sapphire (azul), Legacy (preto/cinza); somente estético.
- Modernizar sprites frontais/traseiros dos Pokémon, inspirados em Gen V, animações de entrada e movimentos simples durante batalha, shinies aprimorados com cuidado, sons/cries originais preservados. Evitar conteúdo posterior a Gen III.
- Modernizar treinadores, líderes, Elite, campeões, rivais, vilões; personagens inéditos com sprites exclusivos (Kael, Ignis, Marina, Orion, treinadores do centro, pesquisadores).
- Redesenhar cenários de batalha, aprimorar animações de golpes, efeitos especiais de lendários, transições e shiny; manter velocidade e desempenho.
- Respeitar resolução 240×160, paletas, VRAM, memória e tamanho de ROM. Priorizar estabilidade e testes em emulador; referências visuais vistas no chat não são arquivos de arte fornecidos nem ativos licenciados.

## 15. Interface, menus, tradução e PokéNav (15, 16.10 e 16.12)

### 15.1 Interface — seleção aprovada

O usuário NÃO selecionou “Modernizar interface de batalha” de forma geral. Preservar layout clássico; adicionar indicadores de efetividade (proposta: contra espécies já capturadas) e categorias física/especial/status. Não aplicar redesign completo das barras HP/menus de luta por padrão.

- Tela de atributos modernizada: valores reais dos atributos, IV, EV, natureza, habilidade, setas de natureza e total de EV (limites conforme mecânica aprovada). Não reutilizar valores fictícios dos protótipos.
- Pokédex modernizada: número, tipos, descrição, localização/habitat, evoluções e requisitos, habilidades possíveis, learnsets nível e TM/HM, progresso de captura. Respeitar espécies efetivamente disponíveis.
- Mochila: organização automática, ordenação alfabética/quantidade proposta, uso consecutivo de Rare Candy e vitaminas, descrições detalhadas, capacidade original, salvamento rápido. TMs reutilizáveis ficaram como detalhe não confirmado separadamente; preservar 50 originais.
- Tela inicial exclusiva: logotipo Pokémon Emerald Legacy, Rayquaza, nuvens animadas, relâmpagos verdes, música remasterizada no padrão GBA (se viável e com assets permitidos), versão do jogo. Não alterar história por causa da tela inicial.

### 15.2 PokéNav Legacy (16.10 integralmente aprovada)

Usuário pediu diretamente que o diário de missões fosse integrado ao PokéNav, tipo história em capítulos; não criar menu separado.

- Nova aba “História” com cinco capítulos. Exibir capítulo atual, objetivo principal e secundários, porcentagem de conclusão, acontecimentos concluídos, localização/orientação, ocultar capítulos futuros e evitar spoilers.
- Atualização automática por flags de história existentes e novas; acontecimentos anteriores à obtenção do PokéNav registrados retroativamente.
- Preservar todas as funções originais: mapa, condição, Match Call, fitas. Não substituir menu original por protótipo web; adaptar à interface real de GBA.
- Match Call envia notificações de eventos desbloqueados (Steven, Guardiões e outros NPCs), sem spoilers e sem obrigar a aguardar chamadas aleatórias para revanches.
- Progresso do capítulo deve usar contagem definida de objetivos; distinguir obrigatórios/opcionais para não bloquear conclusão indevidamente. Regras exatas de porcentagem ainda a programar. Não mostrar futuro enredo da Team Rocket antes de sua revelação.
- Integração técnica ainda não verificada: tentativa de consultar `src/pokenav_menu_handler_1.c` no original retornou 404; localizar arquivos reais na versão fixada da Expansion, não assumir caminho.

### 15.3 Tradução própria PT-BR (16.12 aprovada)

Usuário inicialmente pensou em baixar ROM já traduzida, mas optou pela tradução própria diretamente no código-fonte. Não depender de patch externo.

| Português brasileiro | Nomes originais/inglês |
|---|---|
| Diálogos da história original e novos eventos | Pokémon |
| Menus, opções, interface e PokéNav | Golpes |
| Descrições da Pokédex | Habilidades |
| Descrições de golpes, itens e habilidades | Itens |
| Textos de batalha | Cidades, rotas e nomes próprios |

Ordem: menus/interface → batalha → descrições → Pokédex → campanha original → novos eventos → revisão final. Traduzir progressivamente, respeitar largura de caixas, linhas, encoding/fonte/acentuação, placeholders e controles de script. Não traduzir identificadores C ou símbolos de programação inadvertidamente. Testar caracteres acentuados e textos longos.

## 16. Linha do tempo e dependências da história (16.8, 16.10 e 16.11 aprovadas)

A história terá cinco capítulos no PokéNav. A sequência abaixo é narrativa, não um roteiro de bloqueios adicionais. Preservar a ordem real dos scripts do Emerald, inclusive atividades que podem ser feitas em ordem alternativa. O início de cada capítulo e os objetivos individuais devem ser vinculados a flags reais. A primeira campanha permanece fiel ao original; as novas pistas não revelam a Team Rocket nem substituem Magma/Aqua.

### Capítulo I — O início da jornada

1. Chegada a Littleroot Town, escolha de Treecko/Torchic/Mudkip, encontro/batalha com rival.
2. Petalburg Woods: primeiro confronto com Team Aqua; possibilidade de conhecer Kael sem batalha.
3. Ginásio de Roxanne, recuperação dos Devon Goods, Devon Corporation e obtenção do PokéNav conforme o original.
4. Dewford, Steven em Granite Cave, ginásio de Brawly (respeitar a flexibilidade original).
5. Slateport, confronto com Aqua; Mauville e Wattson.
6. Game Corner funciona normalmente, sem revelar o esconderijo. Diálogos sobre Guardiões e lendas celestiais.

### Capítulo II — O desequilíbrio de Hoenn

1. Meteor Falls: Magma/Aqua, pistas de entrada misteriosa protegida por Orion. Ele não batalha ainda.
2. Mt. Chimney: confronto com Maxie, encontro com Ignis sem batalha.
3. Flannery, Norman, acesso ao Surf; Weather Institute, encontro com Marina na Rota 119 sem batalha.
4. Winona, Mt. Pyre e roubo dos orbes; base Magma, despertar Groudon; roubo do submarino, base Aqua.
5. Tate e Liza, defesa do Mossdeep Space Center ao lado de Steven, pistas discretas de sinais extraterrestres.
6. Seafloor Cavern: Archie e despertar de Kyogre.

### Capítulo III — O campeão de Hoenn

1. Crise climática em Sootopolis, Wallace na Cave of Origin, despertar Rayquaza em Sky Pillar, interrupção do conflito Groudon/Kyogre.
2. Juan, Victory Road, Wally.
3. Sidney → Phoebe → Glacia → Drake → Wallace (Milotic 62).
4. Primeiro Hall da Fama. A história original termina; novos capítulos são liberados.

### Capítulo IV — Os segredos de Hoenn

- Retorno para casa e orientações de Birch/Norman. Liberar centro de treinamento, revanches de ginásio, Battle Frontier, visitantes pós-game, Guardiões, Orion e Projeto Deoxys.
- Guardiões: dois iniciais restantes; Templo Celestial/Jirachi: evento independente; não obrigatórios para o arco Rocket.
- Projeto Deoxys: Steven → Space Center → Meteor Falls → Game Corner → seis recrutas e quatro subsolos → Ariana → Archer → Giovanni → libertação de Deoxys → Aurora Ticket → Birth Island. Capturar Deoxys não é condição explícita para enfrentar Ethan; condição é derrotar Giovanni e Liga fortalecida.
- Lendários originais são missões paralelas, respeitando disponibilidade pré/pós-game.

### Capítulo V — O verdadeiro mestre

- Após Giovanni, Liga fortalecida (Wallace 90). Antes disso, jogador ainda pode repetir Liga inicial; não bloquear função original.
- Após derrotar Giovanni e vencer a Liga fortalecida, Ethan 95 em Ever Grande City.
- Após derrotar Ethan, Steven 100 em Meteor Falls, título Mestre de Hoenn.
- Revanches dos ginásios, centro de treinamento, captura de lendários e Battle Frontier são paralelos e podem ser concluídos em outra ordem. Sete símbolos dourados são desafio final opcional, não requisito do título Mestre de Hoenn.

### 16.1 Matriz de desbloqueios — versão final aprovada

| Evento | Condição | Obrigatório para a cadeia principal do pós-game? |
|---|---|---|
| Aparição dos Guardiões e pistas de Jirachi/Deoxys | Durante campanha | Não batalhar antes da Liga |
| Primeira batalha dos Guardiões restantes | Primeira Liga | Não |
| Orion/Templo Celestial | Primeira Liga | Não |
| Projeto Deoxys | Primeira Liga | Sim para liberar Liga fortalecida |
| Aurora Ticket/Birth Island | Derrotar Giovanni e evento de Steven | Captura opcional |
| Centro de treinamento | Primeira Liga | Não |
| Bronze → Prata → Ouro → Diamante | Vitória na categoria anterior | Não |
| Revanches de ginásios | Primeira Liga | Não |
| Liga repetível inicial | Primeira Liga, antes de Giovanni | Não |
| Liga fortalecida | Derrotar Giovanni | Sim |
| Ethan | Derrotar Giovanni e vencer Liga fortalecida | Sim |
| Steven | Derrotar Ethan | Desafio final |
| Battle Frontier | Primeira Liga | Não |
| Meteoritos Deoxys | Capturar Deoxys | Não |
| Eon Ticket | Capturar Lati vagante e falar com Birch | Não |

### 16.2 Curva de dificuldade

| Treinador ou fase | Nível máximo |
|---|---:|
| Roxanne / Brawly / Wattson / Flannery | 16 / 20 / 26 / 30 |
| Norman / Winona / Tate e Liza / Juan | 36 / 36 / 44 / 48 |
| Sidney / Phoebe / Glacia / Drake / Wallace | 52 / 54 / 56 / 58 / 62 |
| Guardiões / Orion | 60 / 62 |
| Ariana / Archer / Giovanni | 68 / 70 / 75 |
| Revanches Roxanne / Brawly / Wattson / Flannery | 70 / 71 / 72 / 73 |
| Revanches Norman / Winona / Tate e Liza / Juan | 75 / 77 / 79 / 80 |
| Revanches Sidney / Phoebe / Glacia / Drake / Wallace | 80 / 82 / 84 / 86 / 90 |
| Ethan / Steven | 95 / 100 |

O centro de treinamento vai até 95, com adversários simples, para reduzir grind. Não confundir “fase sugerida” com bloqueio de acesso não aprovado.

## 17. Base técnica, ambiente e roadmap — ponto atual

### 17.1 Base proposta e verificada quanto a recursos

`rh-hideout/pokeemerald-expansion` em C, scripts, assets pixel art e toolchain devkitARM. O repositório oficial documenta suporte a split físico/especial, Fada, habilidades ocultas, EXP de captura, Pokédex HGSS, Pokémon acompanhantes, dia/noite e formas alternativas. Estes recursos NÃO foram implementados/testados no Legacy ainda. Não ativar conteúdo moderno inteiro só porque a Expansion suporta.

Arquivos examinados no chat: `FEATURES.md`, `INSTALL.md`, `include/config/pokemon.h`, `include/config/battle.h`, `include/config/overworld.h`. Nomes/opções podem variar por versão. Exemplos vistos:

- `P_UPDATED_EXP_YIELDS` estava `GEN_LATEST`; ajustar para referência Gen III (ver também fórmula/EXP Share).
- `B_PHYSICAL_SPECIAL_SPLIT`, `B_EXP_CATCH`, `B_TRAINER_EXP_MULTIPLIER`, `B_SPLIT_EXP`, `B_SCALED_EXP`, `B_UNEVOLVED_EXP_MULTIPLIER` e `B_TRAINER_MON_RANDOM_ABILITY` são opções que exigem auditoria em vez de manter defaults cegamente.
- `OW_FOLLOWERS_ENABLED` estava `FALSE`, depende de `OW_POKEMON_OBJECT_EVENTS` e scripts adicionais; não afirmar que basta um toggle. Há configurações de iluminação e RTC, possíveis conflitos gráficos.
- HGSS Pokédex tem configuração `include/config/pokedex_plus_hgss.h`.

### 17.2 Ambiente — decisão ainda PENDENTE

O usuário prefere trabalhar pela internet. Opções apresentadas:

1. GitHub Codespaces (recomendação para começar pelo navegador; confirmar acesso, cotas e viabilidade de instalar toolchain).
2. VS Code local (Windows/Linux conforme documentação oficial; permite Porymap e emulador).
3. Híbrido (código/compilação na nuvem, mapas e testes localmente; provável se Porymap exigir GUI).

Não existe repositório Legacy confirmado, fork criado, Codespace aberto, compilador instalado, ROM gerada ou commit inicial. Não inventar URL de repositório do usuário. Primeiro verificar preferência final, criar/fixar base, seguir instruções oficiais da versão escolhida, compilar ROM limpa, testar em emulador e registrar baseline. Usar Git para commits pequenos e rastreáveis. Não distribuir ROM comercial de terceiros. A tradução própria será parte do código, não uma ROM externa.

### 17.3 Roadmap de implementação

| Ordem | Fase | Resultado esperado |
|---:|---|---|
| 1 | Fundação | Repositório, versão fixa, toolchain, compilação e teste inicial |
| 2 | Mecânicas | Fada, split, EXP, habilidades, HMs, qualidade de vida |
| 3 | Pokédex | Auditoria de espécies, learnsets, encontros, evoluções e obtenção em um save |
| 4 | Campanha | Equipes de ginásios e Liga, lojas e progressão |
| 5 | Pós-game | Guardiões, Orion/Jirachi, Rocket, Deoxys, revanches, eventos lendários |
| 6 | Chefes secretos | Ethan, Steven, Victory Training Center e Frontier |
| 7 | Interface | PokéNav História, Pokédex, atributos, mochila, indicadores de batalha |
| 8 | Identidade visual | Mapas, tilesets, sprites, animações, clima, seguidores, título |
| 9 | Tradução | Progressiva desde começo, revisão completa PT-BR |
| 10 | Testes finais | Balanceamento, compatibilidade, desempenho, bugs, patch de distribuição |

A ordem não exige fazer todos os recursos visuais em um único commit. Criar versão jogável mínima primeiro e integrar cada alteração em pequenas etapas. A implementação está em 0%; testes em jogo 0%. A expressão “planejamento concluído” usada no chat significa escopo funcional consolidado, não ausência de detalhes técnicos pendentes.

## 18. Pendências e cuidados para o próximo chat

Não rediscutir decisões aprovadas, mas resolver problemas necessários para que funcionem:

- Escolher ambiente (17), fixar versão/tag/commit da Expansion, revisar documentação atual, estabelecer Git e build inicial.
- Gerar checklist de espécies efetivamente obtíveis. Resolver Haunter→Gengar e demais evoluções por troca ainda não definidas. Garantir reprodução/presentes únicos e obtenção de todos os Hitmons; conciliar iniciais de Johto de Ethan e Birch. Revisar a contagem final e requisitos da Pokédex, não bloquear o prêmio de Birch com espécies que dependam circularmente de Ethan.
- Conferir todos os learnsets, incluindo pré-evoluções, egg moves, tutores e formas, no Emerald original. Auditar configurações de espécies, base stats, habilidades, tipos, EXP, efeitos dos golpes e itens para não importar alterações modernas não aprovadas. Manter exatamente as equipes aprovadas, propondo alteração somente se uma incompatibilidade real aparecer.
- Confirmar detalhes menores: TMs reutilizáveis (não selecionadas explicitamente), preços/NPCs propostos, recompensas monetárias do centro, localização/preço do tutor Fada, taxa Nosepass, taxas/níveis dos novos encontros, recompensas dos recrutas e suas equipes, quantidade de Full Restores de Steven, implementação de retorno dos lendários derrotados.
- Implementar flags sem conflitos: Hall da Fama, escolha inicial, Guardiões, Orion/Jirachi, Rocket/Deoxys, Liga fortalecida, Ethan/Steven, recompensas únicas, Eon Ticket, PokéNav. Evitar softlocks, duplicações e spoilers. Testar saves antes/depois de cada gatilho, derrota, fuga e retorno a mapas.
- Ajustar IV/EV/natureza/AI dos treinadores conforme especificação; no centro treinamento mínimo; não presumir mudanças especiais para Steven ou outros chefes. Testar amizade de Return, efeitos de Sturdy, dano físico/especial, itens, clima e dupla. Não confundir compatibilidade de golpe com balanceamento.
- Preservar Frontier original e sua acessibilidade; testar modo Level 50/Open Level e restauração de níveis. Confirmar compatibilidade de pools originais com escopo de espécies/golpes.
- Testar interfaces em 240×160, limites de ROM/VRAM/RAM, fontes acentuadas, efeitos e sprites, inclusive hardware ou emulador preciso. Nenhuma das imagens conceituais do chat foi transformada em asset real. Criar/obter assets com atribuição e licença adequada.
- Não oferecer progresso fictício de codificação. Registrar progresso real por fases, builds e testes. Se criar arquivos/repositórios, manter este documento como especificação versionada e atualizar um changelog de decisões.

## 19. Fontes e procedimento de verificação

Fontes de referência efetivamente usadas no planejamento (links públicos para repositórios):

- Original Emerald, referência de dados: https://github.com/pret/pokeemerald
- Learnsets nível: https://github.com/pret/pokeemerald/blob/master/src/data/pokemon/level_up_learnsets.h
- TMs/HMs: https://github.com/pret/pokeemerald/blob/master/src/data/pokemon/tmhm_learnsets.h
- Espécies, habilidades, EXP base: https://github.com/pret/pokeemerald/blob/master/src/data/pokemon/species_info.h
- Itens: https://github.com/pret/pokeemerald/blob/master/include/constants/items.h
- Equipes originais e última revanche: https://github.com/pret/pokeemerald/blob/master/src/data/trainer_parties.h
- Evoluções: https://github.com/pret/pokeemerald/blob/master/src/data/pokemon/evolution.h
- Encontros: https://github.com/pret/pokeemerald/blob/master/src/data/wild_encounters.json
- FireRed original (Deoxys Attack): https://github.com/pret/pokefirered
- Expansion: https://github.com/rh-hideout/pokeemerald-expansion
- Recursos: https://github.com/rh-hideout/pokeemerald-expansion/blob/master/FEATURES.md
- Instalação: https://github.com/rh-hideout/pokeemerald-expansion/blob/master/INSTALL.md

Quando o GitHub estiver conectado ao ChatGPT, consultar diretamente os arquivos do repositório de referência. Alternativamente usar checkout local ou links públicos. Para cada equipe: extrair entradas de `s<Species>LevelUpLearnset`, garantir nível suficiente, consultar `tmhm_learnsets.h`, consultar pré-evolução/egg move/tutor quando necessário, conferir habilidades em `species_info.h` e existência de item em `items.h`. Exceções Fada devem estar explicitamente na tabela 5.6. Para formas de Deoxys, consultar a fonte da geração III que contém aquela forma. Fazer auditoria novamente na versão fixada e na ROM gerada.

Verificações registradas no chat: 192/192 golpes, 48/48 habilidades e 48/48 itens das revanches de ginásio; 120/120, 30/30 e 30/30 da Liga fortalecida; 46 golpes originais + 2 Fada aprovados, 12 habilidades e 12 itens dos Guardiões/Orion; golpes/EXP base de Chansey, Blissey e Wailord conferidos. As equipes da campanha e dos chefes também foram construídas com referência original; não substituir a auditoria final por declarações anteriores. Os testes descritos são de compatibilidade dos dados, não de execução de ROM.

## 20. Registro resumido das decisões mais recentes

| Decisão | Resultado |
|---|---|
| 13.1 | Estilo gráfico exclusivo Emerald Legacy |
| 13.2 | Todos os 8 recursos gráficos aprovados |
| 14 | Todos os 8 recursos de sprites e animações aprovados |
| 15 | Indicadores, atributos, Pokédex, organização, uso consecutivo, salvamento e título; redesign geral da batalha não escolhido |
| 16.2 | Somente visitantes usados pelos treinadores, além de exceções e disponibilidade original |
| 16.3 | Distribuição de exclusivos Ruby/Sapphire aprovada |
| 16.4 | Todos os 6 pontos de Fada aprovados |
| 16.5 | 8 revanches dos ginásios + 5 da Liga; todos os golpes, habilidades e itens aprovados |
| 16.6 | Kael, Ignis, Marina e Orion aprovados |
| 16.7 | Substituída pela decisão definitiva 16.12 |
| 16.8 | Todos os 9 pontos da linha do tempo aprovados |
| 16.9 | Requisitos consolidados pela 16.11 |
| 16.10 | Todos os 8 pontos do PokéNav História aprovados |
| 16.11 | Progressão e desbloqueios aprovados |
| 16.12 | Tradução própria PT-BR com nomenclatura original |
| 16.13 | Chansey, Blissey e Wailord, regras especiais de treinamento aprovadas; descartar equipes difíceis |
| 16.14 | Todos os 9 pontos de lendários aprovados |
| 16.15 | Todos os 6 pontos de Pokédex/evoluções aprovados |
| 17 | Ambiente de desenvolvimento apresentado, ainda não escolhido |

**Fim do documento.** Este arquivo consolida o contexto disponível do planejamento, não é uma transcrição literal de cada mensagem. As especificações foram organizadas para facilitar retomada; propostas e pontos ainda não auditados foram identificados para evitar transformar suposições em decisões.

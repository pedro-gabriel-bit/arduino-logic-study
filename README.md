# 🌑 ARDUINO_LOGIC // DEEP_WIRED_PROTOCOL

Repositório destinado ao estudo de lógica de hardware, gerenciamento de estados e sequenciamento utilizando **C++** e **Arduino**.

## ⚙️ Projeto: Status Machine (Nível 3)

Este projeto simula a lógica de controle de um servidor ou sistema embarcado, alternando entre diferentes protocolos de sinalização visual através de um único comando de entrada (Push Button).

### 📑 Protocolos Implementados (Modos):

- **MODE_00 [Standby/OFF]:** Sistema em repouso, todos os LEDs desativados.
- **MODE_01 [Boot Sequence]:** Inicialização em cascata (cascading boot). Simula o carregamento gradual de módulos do sistema.
- **MODE_02 [Critical/Alert]:** Sinalização de erro giratória em alta frequência (80ms).
- **MODE_03 [Stairwave]:** Lógica de empilhamento de estados (Stacking logic). Liga todos gradualmente e desliga em sequência.

### 🛠️ Tecnologias e Conceitos:

- **C++ / Arduino IDE**
- **State Management:** Controle de fluxo via variável de estado (`modo`).
- **Debouncing:** Tratamento de ruído mecânico do botão para garantir transições limpas.
- **Digital I/O:** Manipulação de entradas e saídas digitais.

---

### 💻 O Código Principal:
O script completo pode ser encontrado no arquivo `deep_wired_protocol.ino` deste repositório.

### 🔌 Esquema de Ligação:
- **LED_01:** Digital Pin 11 (Resistor 220R)
- **LED_02:** Digital Pin 10 (Resistor 220R)
- **LED_03:** Digital Pin 09 (Resistor 220R)
- **Input_BTN:** Digital Pin 02

---

<sub>*"A lógica física é a base da consciência digital."*</sub>

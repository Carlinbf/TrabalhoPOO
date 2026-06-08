# UML - Mini SCADA EB-158

## Diagrama de Classes

```text
                    +------------------+
                    |      Sensor      |
                    +------------------+
                    | - tag            |
                    | - unidade        |
                    +------------------+
                    | + ler()          |
                    | + getTag()       |
                    | + getUnidade()   |
                    +------------------+
                             ^
                             |
        ---------------------------------------------
        |            |             |               |
        |            |             |               |
+---------------+ +---------------+ +---------------+ +--------------------+
| SensorNivel   | |SensorPressao  | | SensorVazao   | | SensorTemperatura  |
+---------------+ +---------------+ +---------------+ +--------------------+
| + ler()       | | + ler()       | | + ler()       | | + ler()            |
+---------------+ +---------------+ +---------------+ +--------------------+


                    +----------------------+
                    |    SensorFactory     |
                    +----------------------+
                    | + criarSensor()      |
                    +----------------------+
                               |
                               v
                         Cria Sensores


+------------------+          +------------------+
|      Bomba       |          |      Bomba       |
+------------------+          +------------------+
| - ligada         |          | - ligada         |
+------------------+          +------------------+
| + ligar()        |          | + desligar()     |
| + desligar()     |          | + ligar()        |
| + estaLigada()   |          | + estaLigada()   |
+------------------+          +------------------+
          \                         /
           \                       /
            \                     /
             \                   /
              \                 /
               v               v

          +-------------------------+
          | EstacaoBombeamento      |
          +-------------------------+
          | - bomba1                |
          | - bomba2                |
          +-------------------------+
          | + verificarRegras()     |
          | + bomba1Ligada()        |
          | + bomba2Ligada()        |
          +-------------------------+

                    |
                    v

           Regras de Controle

           - NIVEL_BAIXO
           - NIVEL_ALTO
           - PRESSAO_ALTA
           - Alternância de bombas


+-------------------------+
|       Repository        |
+-------------------------+
| + importarJSON()        |
| + salvarLeitura()       |
+-------------------------+
            |
            v

+-------------------------+
|         SQLite          |
+-------------------------+
| leituras               |
| alarmes                |
| comandos               |
+-------------------------+


+-------------------------+
|       Supervisor        |
|       Streamlit         |
+-------------------------+
| + exibirTabela()        |
| + exibirGraficos()      |
| + exibirAlarmes()       |
| + exibirResumo()        |
+-------------------------+
            |
            v
        Consulta
         SQLite
```

## Relacionamentos

### Herança

* `SensorNivel` herda de `Sensor`.
* `SensorPressao` herda de `Sensor`.
* `SensorVazao` herda de `Sensor`.
* `SensorTemperatura` herda de `Sensor`.

### Factory Pattern

* `SensorFactory` é responsável pela criação dos sensores.

### Composição

* `EstacaoBombeamento` possui duas instâncias de `Bomba`.

### Persistência

* `Repository` realiza a leitura do JSON e grava no SQLite.

### Supervisão

* `Supervisor` consulta o banco SQLite e apresenta os dados ao operador.

## Conceitos de POO Utilizados

* Encapsulamento
* Herança
* Polimorfismo
* Composição
* Abstração
* Factory Pattern
* Repository Pattern

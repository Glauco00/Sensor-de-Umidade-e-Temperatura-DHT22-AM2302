# Sensor de Umidade e Temperatura DHT22 AM2302

Este projeto utiliza um Arduino para ler dados de temperatura e umidade do sensor DHT22 (AM2302) e exibi-los via porta serial.

## Materiais necessários

- Arduino (Uno, Mega, etc.)
- Sensor DHT22 (AM2302)
- Jumpers
- Protoboard

## Esquema de ligação

1. Conecte o pino de dados do DHT22 ao pino digital 2 do Arduino.
2. Ligue o VCC do DHT22 ao 5V do Arduino.
3. Ligue o GND do DHT22 ao GND do Arduino.

## Instalação das bibliotecas

No Arduino IDE, instale as seguintes bibliotecas:
- Adafruit Unified Sensor
- DHT sensor library

## Código

O código está em [main.cpp](main.cpp). Ele inicializa o sensor, lê os valores de temperatura e umidade e exibe os resultados na porta serial.

## Como usar

1. Faça o upload do código para o Arduino.
2. Abra o Monitor Serial na velocidade de 9600 baud.
3. Veja os valores de temperatura e umidade sendo exibidos.

## Exemplo de saída

```
Temperatura: 24.50
Umidade: 60.20
```
# Esquema de ligação do sensor DHT22

![Esquema de ligação do sensor DHT22](image.png)

## Licença

Este projeto é de uso livre para fins educacionais.
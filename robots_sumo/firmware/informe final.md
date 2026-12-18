
PROYECTO FINAL – ROBOT SUMO

Nombre del robot:Charly
Grupo: La Banda de los Sergios
Integrantes:
- Ayala Pilar
- Dinardo Martiniano
- Forziati Alessandro
- Funes Simon

ÍNDICE
1. Resumen e introducción
2. Objetivos
3. Desarrollo del proyecto
4. Funcionamiento y explicación del código
5. Problemas surgidos y soluciones
6. Conclusión

1. RESUMEN E INTRODUCCIÓN
El proyecto consiste en el diseño, armado y programación de un robot para participar en una competencia de Sumo. Para su construcción se utilizaron los materiales presentes del kit.
El robot utiliza una Raspberry Pi Pico W como controlador principal y un puente H L298N para manejar sus dos motores. Además, cuenta con conexión Wi-Fi, que permite enviar órdenes para su manejo desde la computadora.
El desarrollo del proyecto incluyó el armado de la estructura, la incorporación de los componentes electrónicos, las conexiones y la programación del sistema. Durante el proceso se realizaron pruebas para comprobar el funcionamiento del robot, aunque no se logró completar todas las etapas previstas.

2. OBJETIVOS
Objetivo general:
Construir y programar un robot Sumo capaz de desplazarse mediante un sistema de control electrónico e inalámbrico.

Objetivos específicos:
- Armado de la estructura del robot.
- Uso los componentes electrónicos dados.
- Programar la Raspberry Pi Pico W.
- Controlar los motores mediante un puente H.
- Establecer una comunicación Wi-Fi.
- Realizar pruebas de funcionamiento y corregir errores.

3. DESARROLLO DEL PROYECTO
El trabajo se realizó progresivamente, participando los integrantes del grupo en las distintas etapas de armado, programación y pruebas.
Durante el desarrollo se llevaron a cabo las siguientes actividades:
- El armado de la estructura mecánica utilizando las piezas del kit.
- Investigación de los componentes principales, la Raspberry Pi Pico W, el puente H, los motores y el sistema de comunicación.
-  Conexiones electrónicas y las pruebas de los motores.
- Programación de la Raspberry Pi Pico W y en el control mediante la página.
- Pruebas de funcionamiento.

Componentes principales
- Raspberry : procesa las órdenes y controla el funcionamiento del robot.
- Puente H :permite controlar los motores.
- Motores reductores: generan el movimiento del robot.
- Ruedas grandes: permiten el desplazamiento.
- Rueda pequeña giratoria: funciona como apoyo y facilita el movimiento.
- Portapilas: proporciona alimentación eléctrica.
- Estructura de acrílico: sirve como soporte de los componentes.
- Interruptor:permite encendido y apagado.


4. FUNCIONAMIENTO Y EXPLICACIÓN DEL CÓDIGO
El programa fue desarrollado en lenguaje C para la Raspberry Pi Pico W. Su función principal es permitir el control del robot mediante una página web, utilizando una conexión inalámbrica.

Funcionamiento general
1. Se inicializa la Raspberry Pi Pico W.
2. Se configura la conexión Wi-Fi.
3. Se establece la comunicación con la página de control.
4. El usuario presiona los botones de movimiento desde la computadora.
5. La Raspberry Pi Pico W recibe e interpreta las órdenes.
6. Se envían señales al puente H para controlar los motores.
7. Los motores permiten que el robot avance, retroceda o se detenga.

Comandos de movimiento
| Comando | Función |
| Avanzar | El robot se desplaza hacia adelante. 
Salidas: 1010
| Retroceder | El robot se desplaza hacia atrás. 
Salidas: 0101
| Detener | Los motores dejan de funcionar y el robot se detiene. 
Salidas: 0000

5. PROBLEMAS SURGIDOS Y SOLUCIONES
Durante el proyecto aparecieron dificultades principalmente relacionadas con la programación y las conexiones electrónicas.
En la programación, se presentaron errores en el código y, al realizar las pruebas, la página web de control tenía fallas que dificultaban su funcionamiento. 
También se contó con muy poco tiempo para desarrollar el proyecto, lo que dificultó completar todas las etapas y realizar las correcciones necesarias.

6. CONCLUSIÓN
El desarrollo del robot Charly permitió aplicar nuestros conocimientos para la programación y realización de este trabajo. Se utilizo una  Raspberry Pi Pico W, un puente H L298N y dos motores reductores para el desarrollo de un sistema inalámbrico.
A lo largo del proyecto se logró construir la estructura, incorporar los componentes y desarrollar un control que permitió realizar movimientos del robot. Sin embargo, el trabajo no pudo completarse en su totalidad.
En conclusión, el proyecto permitió adquirir experiencia en el armado de robots, el funcionamiento de los componentes, programación y el trabajo en equipo. 
Además de la importancia que tiene la prueba y error para la realización correcta.



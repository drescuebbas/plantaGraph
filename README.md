# PlantaGraph

Dispositivo que traduce las señales de una planta y las convierte en un dibujo que contempla nuestra percepción del entorno.

<img src="./imagenes/renderGraph.png" width="500">
<!-- ![proyecto](./imagenes/renderGraph.png) -->

## Acerca del proyecto

- **Grupo 01**  
- Curso: Taller 4: Problema y concepto, DIS09221\_C07, 2026-2  
- Docentes: Carolina Pino y Felipe Roa  
- Ayudante: Santiago Gaete  
- Tema asignado: Cyborg  
- Lugar asignado: Parque Forestal

### Integrantes

| Nombre | GitHub | Rol |
| :---- | :---- | :---- |
| Javiera Corral | [StarBerryChiscake&nbsp;](https://github.com/StarBerryChiscake) | Investigación |
| Andrés Cuevas | [drescuebbas](https://github.com/drescuebbas) | Código y Electrónica |
| Nicole Forne | [Nicolee](https://github.com/NicoIeee) | Prototipo y Electrónica |
| Faustina Ruiz | [81194in](https://github.com/81194in) | Diseño Gráfico |

Entregables

- [Video](https://youtu.be/Mhbm7_Ei3hI)  
- [Ficha tabloide](./entregables/GYBORG.pdf)  
- [Código](./entregables/codigo/polargraphStudio.html)

## Concepto

**Concepto aplicado**: Hibridación, Prótesis, Interfaz.

### Descripción

El polargraph recibe tres entradas que provienen de sensores posicionados alrededor de la planta, la humedad de la tierra cerca de las raíces y la temperatura y humedad ambientales de donde se ubica la planta actualmente. Estos datos son los que permiten que la planta pueda crear un dibujo según el estado en el que se encuentra.

### Implementación

Cómo se usa, paso a paso, desde que la persona lo ve hasta que se va.

- **Input**: Los sensores de humedad y temperatura y humedad ambiental son posicionados en la planta, alrededor de sus raíces y sobre sus hojas respectivamente, estos sensores se guardan dentro de un microcontrolador ESP32.  
- **Procesamiento**: Mediante visual studio utilizando Python, se conecta al microcontrolador  y se transforman los datos obtenidos de los sensores en un archivo de texto, el cual se entrega a un segundo código de Python el cual se conecta a un Arduino y un sitio HTML  
- **Output**: A partir del archivo de texto dentro del sitio HTML se permite recrear una trayectoria de los datos y convertirlos en un dibujo que se crea mediante el movimiento de los motores stepper y un tiralíneas al que se unen.

### Fundamentación

Las plantas viven a un ritmo más lento y cíclico en comparación con los humanos. Al no tener una manera de comunicación entendible para nosotros, suelen pasar desapercibidas y vulnerables a los cambios del entorno. Nos es relevante este proyecto ya que se *plantea* de manera gráfica cómo vive la planta, un acercamiento a un lenguaje interpretable por los seres humanos.

### Persona Usuaria Objetivo

La sociedad actual que vive bajo la exigencia del sistema y la atención constante de la hiperconectividad

## Contexto y problema

### Trabajo de campo

En nuestra salida a terreno se documentó la interacción de las personas con los agentes de su entorno con quienes interactúan y el cómo. en este caso interactúan  con los perros, a los que llaman, con los que conversan y a los que abrazan. Lo que se mueve y responde se vuelve alguien.

<!-- ![trabajo de campo](./imagenes/campo.jpg) -->
<img src="./imagenes/campo/zapla1.jpg" width="400"> <img src="./imagenes/campo/zapla2.jpg" width="400"> <img src="./imagenes/campo/zapla3.jpg" width="400"> 

### Problema u oportunidad

Las personas usan el parque para descansar, pero las plantas son un fondo inmóvil que no reciben atención. Si una planta tiene un cuerpo que se mueve a partir de sus propias señales, su actividad invisible se convierte en comportamiento visible, y por tanto en alguien con quien se puede interactuar.

### Objetivos

<!-- Qué busca lograr el proyecto, en uno a tres puntos. 
\*convertir señales 
\*interpretar señales -->
- Convertir señales de la planta
- Interpretación de señales de la planta

### Objetivos de Desarrollo Sostenible

- [**ODS 15: Vida de ecosistemas terrestres**](https://www.un.org/sustainabledevelopment/es/biodiversity/): Queremos que la gente sea más consciente de las plantas y sus propios ciclos, utilizando datos de su entorno para que se pueda dar a comprender el estado de la planta.
- [**ODS 9: Industria, innovación e infraestructuras**](https://www.un.org/sustainabledevelopment/es/infrastructure/): Creemos que nuestro proyecto puede ayudar a estructurar tecnología que logre beneficiar a largo plazo a las plantas, buscando mejores condiciones climáticas y entornos óptimos.

### Esquema

![esquema electrónico](./imagenes/esquemaUno.png)
![esquema electrónico](./imagenes/esquemaDeuce.png)

### Bill of materials

| Componente | Valor o modelo | Cantidad | Precio unitario | Subtotal | Link de compra |
| :---- | :---- | :---: | ----: | ----: | :---- |
| ESP32 | Devkit V1 | 1 | \$8.000 | \$8.000 | [ESP32 Devkit V1 30 Pines MicroUSB – Afel](https://afel.cl/products/esp32-devkit-v1-30-pines-microusb?_pos=1&_sid=43999e593&_ss=r)&nbsp; |
| Sensor de humedad | YL-69 | 1 | \$2.300 | \$2.300 | [Sensor Humedad Suelo Higrometro – Afel](https://afel.cl/products/sensor-humedad-suelo-higrometro?_pos=1&_sid=6dfbbc7e9&_ss=r)&nbsp; |
| Sensor de humedad y temperatura ambiental | AH20 \+ BMP280 | 1 | \$3.000 | \$3.000 | [Sensor de Temperatura Humedad y Presión AHT20+BMP280 – Afel](https://afel.cl/products/sensor-de-temperatura-humedad-y-presion-aht20-bmp280?_pos=4&_sid=6dfbbc7e9&_ss=r)&nbsp; |
| Arduino | Arduino UNO | 1 | \$8.000 | \$8.000 | [Placa Uno Compatible con Arduino \+ Cable USB – Afel](https://afel.cl/products/placa-uno-compatible-con-arduino-cable-usb?_pos=1&_sid=a65d90bb4&_ss=r)&nbsp; |
| Motor Stepper | 28BYJ-48 y Placa driver ULN2003&nbsp; | 2 | \$3.000 | \$6.000 | [Mini Motor Paso a Paso Driver Board ULN2003 – Afel](https://afel.cl/products/mini-motor-paso-a-paso-driver-board-uln2003?_pos=1&_sid=b274459d8&_ss=r)&nbsp; |
| Arena | Arena Smooth&nbsp; | 7 | \$739 | \$5.173 | [Arena Smooth Ivory 100 g \| Papel Fino Marfil (Ahuesado) Liso](https://papelesomega.cl/producto/bond-ahuesado-100g-pliego-72x102/)&nbsp; |
| Madera | Reutilizado del pañol | 1 | \$0 | \$0 |  |
| Tiralineas | Punta 0.3 | 1 | \$1.990 | \$1.990 | [Tiralíneas Graphic 03 Artel – Nacional Librería](https://nacional.cl/products/tiralineasgraphic-03mm-artel?_pos=8&_sid=fd4861622&_ss=r)&nbsp; |
| Laptop | Puerto USB (COM6) | 2 | \$0 | \$0 |  |
| **Total** |  |  |  | **\$34.463** |  |

## Software

### Qué corre dónde

| Parte | Dónde corre | Lenguaje o herramienta | Archivo |
| :---- | :---- | :---- | :---- |
| Sensores | ESP32 | Arduino (C++) | [sensores.ino](./entregables/codigo/sensores.ino) |
| Actuadores | Arduino UNO | Arduino (C++) | [potographStudio.ino](./entregables/codigo/potographStudio.ino) |
| Recopilación de datos | Computador | Python | [registro.py](./entregables/codigo/registro.py) |
| Interfaz | Navegador | HTML, CSS, JS | [polargraphStudio.html](./entregables/codigo/polargraphStudio.html) |

### Dependencias

| Librería o programa | Versión | Para qué se usa |
| :---- | :---- | :---- |
| `Adafruit BMP280` | 3.0.0 | Permite manejar el sensor AH20+BMP280 sin necesidad de registros manuales&nbsp; |
| `Adafruit AHTX0` | 2.0.6 | Permite manejar el sensor AH20+BMP280 sin necesidad de registros manuales&nbsp; |
| `Stepper` | 1.1.3 | Permite controlar los motores usados en el polargraph |

### Diagrama de flujo

```Mermaid
flowchart TD
    A[Python abre paso a recolección de datos] --> |Conectar con ESP32| B{¿Hay datos?}
    B --> |Si| C(Se entregan a Python)
    B --> |No| D(Vuelve a buscar y repite proceso)
    D --> A
    C --> |Datos son recolectados| E(Se convierten en archivo de texto)
    E --> |Se envian a polargraph| F[Los datos generan el dibujo]
```

### Explicación del código

#### Bloque 1

```js
function recalcularTrazo() {
       if (datosCrudos.length === 0) return;

       const salto = parseInt(document.getElementById('saltoLecturas').value);
       const pasoMin = parseFloat(document.getElementById('pasoMin').value);
       const pasoMax = parseFloat(document.getElementById('pasoMax').value);
       const fGiroTemp = parseFloat(document.getElementById('giroTemp').value);
       const fRuido = parseFloat(document.getElementById('ruidoBruto').value);
       const fGravedad = parseFloat(document.getElementById('gravedad').value);
       const velMotor = parseFloat(document.getElementById('velMotor').value) || 8;

       const subDatos = [];
       for (let i = 0; i < datosCrudos.length; i += salto) {
           subDatos.push(datosCrudos[i]);
       }

       const nHumTierra = normalizar(subDatos.map(d => d.hTierra));
       const nTemp = normalizar(subDatos.map(d => d.temp));
       const nBruto = normalizar(subDatos.map(d => d.bruto));
       const nPresion = normalizar(subDatos.map(d => d.presion));

       const centroHojaX = config.hojaX + config.hojaW / 2;
       const centroHojaY = config.hojaY + config.hojaH / 2;
       const radioMaxHoja = (Math.min(config.hojaW, config.hojaH) / 2) - 15;

       let x = centroHojaX;
       let y = centroHojaY;
       let angulo = 0;
       let distanciaTotalMM = 0;

       puntosTrazo = [{ x, y }];

       for (let i = 0; i < subDatos.length; i++) {
           const paso = pasoMin + nHumTierra[i] * (pasoMax - pasoMin);
           const giroTemp = (nTemp[i] - 0.5) * fGiroTemp;
           const ruidoCrudo = (nBruto[i] - 0.5) * fRuido;
           const deriva = (i / subDatos.length) * 0.05;

           angulo += giroTemp + ruidoCrudo + deriva;

           let nx = x + Math.cos(angulo) * paso;
           let ny = y + Math.sin(angulo) * paso;

           const limiteDinamico = radioMaxHoja * (0.6 + 0.4 * (1 - nPresion[i]));
           const dx = centroHojaX - nx;
           const dy = centroHojaY - ny;
           const dist = Math.hypot(dx, dy);

           if (dist > limiteDinamico) {
               const retorno = (dist - limiteDinamico) * fGravedad;
               const angCentro = Math.atan2(dy, dx);
               nx += Math.cos(angCentro) * retorno;
               ny += Math.sin(angCentro) * retorno;
               angulo = angulo * 0.85 + angCentro * 0.15;
           }

           nx = Math.max(config.hojaX + 5, Math.min(config.hojaX + config.hojaW - 5, nx));
           ny = Math.max(config.hojaY + 5, Math.min(config.hojaY + config.hojaH - 5, ny));

           distanciaTotalMM += Math.hypot(nx - x, ny - y);
           x = nx;
           y = ny;
           puntosTrazo.push({ x, y });
       }

       const segsMovimiento = distanciaTotalMM / velMotor;
       const segsComunicacion = subDatos.length * 0.12;
       const mins = Math.max(1, Math.round((segsMovimiento + segsComunicacion) / 60));
       document.getElementById('tiempoEstimado').textContent = `Recorrido: ${(distanciaTotalMM/1000).toFixed(2)} m | Tiempo real est.: ~${mins} min`;

       indiceEjecucion = puntosTrazo.length;
       progresoSegmento = 0;
       renderizarEscena();
   }


```

Convierte los datos guardados de los sensores en el recorrido que dibuja el polargraph. Toma los valores que se encuentran en la interfaz del computador (salto de lecturas, paso minimo y maximo, factores de ruido, giro y gravedad, y la velocidad del motor) con lo cual permite controlar la cantidad de lecturas que se ejecutan para la formación del dibujo completo.

Luego se encarga de convertir los datos de la humedad, temperatura, señal cruda y presión en una escala de 0 a 1, lo que permite que se puedan combinar entre sí, la humedad define cuánto avanza, osea que mientras más húmedo más largo será el trazo, mientras que la temperatura y la señal cruda afectan cuanto sera el giro mientras que se deriva con el paso del tiempo hacia afuera, lo que crea dibujos con tendencias de formar espirales hacia afuera. La presión atmosférica determina qué tan lejos está el centro (según la calibración hecha) y por ende cuánto del espacio de la hoja es utilizado.

Si el trazo se pasa de la hoja hay una corrección gradual que afecta el ángulo para que suavemente se mantenga dentro del espacio establecido, finalmente se acumula la distancia recorrida y con esta se estima el tiempo real de ejecución sumado el movimiento del motor, también se asegura de calcular el tiempo de comunicación con el Arduino para determinar cuánto se va a tardar el dibujo en completarse.

#### Bloque 2

```c
void loop() {
  if (!iniciado) {
    if (Serial.available() > 0) {
      String comando = Serial.readStringUntil('\n');
      comando.trim();
      if (comando == "START") {
        ultimoTick = millis();
        iniciado = true;
        enviarEstado();
        enviarLectura();
      }
    }
    return;
  }

  if (millis() - ultimoTick >= 5000) {
    ultimoTick += 5000;
    enviarLectura();
  }
}
```

Se encarga de la lectura de los sensores cada 5 segundos una vez que Python le envía la señal. Mediante la función de ultimoTick mantiene el intervalo exacto, así las lecturas coinciden con los timestamps del computador y son justas para poder registrar precisamente a lo largo del día.

#### Bloque 3

```c
`void enviarLectura() {`
  `if (!ahtOk) ahtOk = aht.begin(&Wire);`
  `if (!bmpOk) bmpOk = bmp.begin(0x77) || bmp.begin(0x76);`

  `int valorBruto = leerSueloPromedio();`
  `int humSuelo = constrain(map(valorBruto, valorSeco, valorMojado, 0, 100), 0, 100);`

  `float tempAmb = NAN, humAmb = NAN, presionHpa = NAN;`
  `if (ahtOk) { ... if (isnan(tempAmb) || isnan(humAmb)) ahtOk = false; }`
  `if (bmpOk) { ... if (isnan(presionHpa)) bmpOk = false; }`

  `if (!ahtOk || !bmpOk) enviarEstado();`
  `Serial.print("Bruto: ");  ...`
`}`

```

Se encarga de reunir y transformar los datos análogos para enviarlos a Python. Calibra los valores con un umbral de 0 a 100 para poder entregar un dato preciso de porcentaje, presenta checks de seguridad en caso de que un sensor falle o entregue un valor invalido para que el resto del código funcione correctamente.

## Proceso

### Etapa inicial

Partimos de la idea de un collar de perros que fuera inteligible para evitar que los dueños se enreden cuando sus mascotas juegan, pero se descartó rápidamente tras encontrar un enfoque más llamativo en las plantas. Desde el inicio del proyecto queríamos que la planta fuera capaz de dibujar, hicimos pruebas con varios sensores buscando un resultado consistente. Aunque la mayor parte de nuestros primeros intentos no dio un buen resultado, impulsó la idea de poder trabajar con datos que la planta otorgaba para formar un garabato o dibujo, se hizo pruebas con sensores de temperatura, humedad (caseros y comprados), temperatura ambiental, luz ambiental y la resistencia de la planta.

Tras hacer pruebas descubrimos que era una mejor opción tomar los datos de los sensores que seleccionamos para utilizar periodos largos de tiempo sobre períodos breves como horas, ya que tenemos datos que varían más según el paso de los días y permiten que la planta pueda crear garabatos únicos según el periodo de tiempo que sea determinado.

### Imágenes

|  |  |  |
| :---- | :---- | :---- |
| <img src="./imagenes/proceso/proceso1.png" width="500"> | <img src="./imagenes/proceso/proceso2.jpg" width="500"> | <img src="./imagenes/proceso/proceso3.jpg" width="500"> |
| <img src="./imagenes/proceso/proceso4.png" width="500"> | <img src="./imagenes/proceso/procesoBonus.jpg" width="500"> | <img src="./imagenes/proceso/proceso6.jpg" width="500"> |
| <img src="./imagenes/proceso/proceso7.jpg" width="500"> | <img src="./imagenes/proceso/proceso8.jpg" width="500"> | <img src="./imagenes/proceso/proceso9.jpg" width="500"> |
| <img src="./imagenes/proceso/proceso10.jpg" width="500"> | <img src="./imagenes/proceso/proceso11.JPG" width="500"> | <img src="./imagenes/proceso/proceso12.jpg" width="500"> |

## Resultado

Logramos crear un proyecto formando una interacción híbrida entre lo natural y lo mecanizado al convertir los datos analogicos de una planta mediante sensores en un dibujo el cual puede funcionar como una especie de prótesis para la planta, lo que le permite poder expresarse en un lenguaje que entendamos según el estado que la rodea, sus dibujos siguen trazos largos y simula figuras o garabatos abstractos, si las condiciones en las que se encuentra son saludables y su entorno es templado y apto para esta, mientras que si el entorno es drástico y se encuentra bajo necesidades de cuidados extremos sus dibujos pueden ser breves y con trazos exagerados.

|  |  |
| :---- | :---- |
| <img src="./imagenes/resultado/general.jpg" width="500"> | <img src="./imagenes/resultado/detalle.jpg" width="500"> |
| <img src="./imagenes/resultado/uso.jpg" width="500"> | <img src="./imagenes/resultado/montaje.png" width="500"> |

## Conclusiones

### Distancia entre premisa y resultado

Logramos que la planta sea capaz de crear algo en un lenguaje que podemos comprender, pero de una manera diferente a como lo habíamos planteado en un inicio, nuestra idea original era crear una especie de ilustración gráfica o visual mediante algún dato que la planta entregará en tiempo real, nuestro resultado cumple con esos requisitos pero desde un camino diferente, utilizamos los datos para que se cree un dibujo que se hace mediante el sistema de polargraph y un tiralíneas, mientras que no funciona en tiempo real, los datos cargados al proyecto son recopilados mediante sensores que están junto a la planta durante días enteros.

### Cosas no conseguidas

No fue posible lograr que la planta pudiera otorgar datos en tiempo real, esto fue ya que la variación de valores era demasiado baja dentro de plazos breves como serían dos horas, por ende fue una mejor solución recopilar datos en lapsos de tiempo largos como días.

La prueba de sensores de los que intentamos rescatar datos fue extensa y varios aspectos fueron descartados, el electrocardiograma (ECG) para funcionar con plantas y la señal eléctrica de la planta es baja y se alteraba drásticamente con el sonido que la rodeaba.

El sensor de temperatura DS18B20 entregaba un dato muy similar a un sensor de humedad que dejamos como parte del proyecto y por lo tal en funcionamiento hubieran generado choques entre sus datos al ambos variar principalmente por el estado de la tierra y se descartó la idea de utilizar la resistencia de la planta, variaba con demasiada frecuencia y entregaba valores inconsistentes.

### Descubrimientos al trabajar

Fuimos capaces de descubrir lo frágiles que son las plantas a cambios repentinos que no ocurren dentro de sus propios ciclos, durante este proyecto pudimos observar como nuestra planta fue expuesta a temperaturas de 30° grados durante los días más calurosos y resistió viajes de horas mediante transporte público, y durante este proceso logró mantenerse en estado de buena salud hasta el final del proyecto.

Deja para pensar cómo incluso estos seres vivos que pasan demasiado tiempo fuera de nuestras mentes son capaces de experimentar, vivir y entender como un ser diferente, que la naturaleza tiende a tener un ritmo distinto al nuestro, por eso con este proyecto a futuro sería utilizado como un kit doméstico para conectar a los usuarios con este ritmo, ya que vivimos en una sociedad altamente controlada por la hiperconexión y por lo tanto la vida es muy rápida y no perdona el tiempo. 


## Uso de IA

| IA | Licencia | Problema a resolver | Qué usamos o descartamos |
| :---- | :---- | :---- | :---- |
| Gemini | Gratuita | Lectura sensores planta con ESP-32 | Le agregamos la lectura del sensor AHT20 + BMP280 |
| Gemini | Gratuita | Recopilación de las lecturas en un archivo de registro | Usamos el script como resultó |
| Gemini | Gratuita | Control del polargraph en base a archivo de registro | Cambiamos la respuesta del programa cuando el sensor devolvía "NaN" |

### Prompts utilizados

#### Prompt 1

> tengo una esp32 y un sensor fc-28. debo medir la humedad de la tierra de una planta. se debe mostrar en el monitor serial la humedad actual tanto en valor bruto como en porcentaje. se imprimirá en el monitor serial cada 5 segundos.

### Código entregado por IA

- [archivo](./entregables/codigo/sensores.ino)

#### Prompt 2

> genera un script de python que guarde registro de lo que muestra el monitor serial en un archivo de texto. el archivo de texto debe mostrar lo mismo que el monitor serial, sumado a la la fecha y hora en ese momento. el registro debe decir qué hora fue cuando se imprimió esa línea, ya que más adelante será procesada en otro programa. el monitor serial debe sincronizarse con los segundos "de la vida real", es decir, si son las 14:52:07, la primera línea que muestra el monitor serial debe ser a las 14:52:08, no en un momento intermedio entre el segundo 07 y el segundo 08.

### Código entregado por IA

- [archivo](./entregables/codigo/registro.py)

#### Prompt 3

> genera programa en html que me permita ingresar un archivo de texto el cual tendrá valores entregados en este formato: fecha,hora,humedad tierra,humedad ambiental,temperatura ambiental,bruto,presion. el programa manejará a un "polargraph" casero, el cual está compuesto de 2 motores stepper conectados a un arduino. el programa debe hacer que el polargraph dibuje según los datos entregados, que corresponden a un registro de los valores mencionados anteriormente. el programa debe ser capaz de hacer un dibujo, escribir el día y esperar un tiempo para luego empezar con el siguente dibujo, todo automatizado. cada dibujo debe representar un día de registro. el programa debe tener la opción de ingresar las dimensiones del soporte donde se encontrará el polargraph para definirle los límites del soporte (para que el lápiz no se salga de la zona o que la máquina empiece a recoger eternamente el lápiz). el programa también debe tener la opción para definir el tamaño y ubicación de la hoja donde dibujará. el programa debe incluir una función de calibración, la cual será el primer paso a hacer al abrir el programa. la calibración consistirá en llevar el lápiz a ciertos puntos (como las esquinas por ejemplo, centro vertical, centro horizontal, entre otros). por lo que el programa dirá dónde llevar el lápiz y a su vez, ofrecerá botones para manejar los motores manualmente. adicionalmente, el programa simulará este polargraph casero y mostrará en un apartado de la página una representación visual de éste.

### Código entregado por IA

- [archivo](./entregables/codigo/polargraphStudio.html)


## Referentes y bibliografía

### Referentes

#### David Bowen
Bowen, D. (2022). *Plant Machete*. Instalación robótica, Minnesota, Estados Unidos. [PLANT MACHETE](https://www.dwbowen.com/plant-machete)

*Plant Machete fue uno de los referentes con que inició nuestro proyecto y fue una ayuda en buscar qué datos podemos rescatar de la planta para utilizar dentro de planta-graph.*

#### María Castellanos
Castellanos, M. Valverde, A, (2018). *The Plants Sense*. Instalación interactiva, Gijón, España . [Sitio de María Castellanos](https://mariacastellanos.net/?/=/seccion/projects/entrada/plants_sense_eng)

*De Plant Sense, queremos hacer enfoque en el objetivo de establecer una forma de comunicación entre la planta y la persona como forma de poder comprender como está el entorno que las rodea y cómo puede afectar a la planta.*

#### Harpreet Sareen
Sareen, H. Valverde, A. (2018). *Elowan*. Instalación robótica, Cambridge, Estados Unidos. [Overview-Elowan](https://www.media.mit.edu/projects/elowan-a-plant-robot-hybrid/overview/)

*Elowan sirvió como un referente para nuestras primeras pruebas, queremos sacar de este proyecto la función y movimiento mediante la planta.*

#### Tree Rhythms
Rey, C., (2023 ). *Tree* *Rhythms*. Proyecto de ciencia ciudadana, Santiago, Chile. [Tree Rhythms](https://capes.cl/tag/tree-rhythms/)


### Bibliografía

- Yan, J, Wang, D. Liu, Z. & Shao, H. (2009). *Research progress on electrical signals in higher plants*. [Research progress on electrical signals in higher plants](https://www.sciencedirect.com/science/article/pii/S1002007109000161)  
- Haraway, D. (2006). A Cyborg Manifesto: Science, Technology, and Socialist-Feminism in the Late Twentieth Century. [A Cyborg Manifesto](https://doi.org/10.1007/978-1-4020-3803-7_4)

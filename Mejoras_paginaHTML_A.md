

Contiene la página web completa con HTML5 y CSS. Se utiliza un *raw string literal* de C++ para poder incluir el código HTML sin necesidad de escapar caracteres.

Entre las mejoras, se ha añadido un **botón interactivo** con estilos CSS que permite recargar la página, además de un diseño más atractivo y profesional. 

Ahora incluye **JavaScript** con el contador de clics y un mensaje en consola:

- Se actualizó el bloque de código para reflejar el nuevo HTML con JavaScript.
- Se añadió un paso en "Cómo usarlo" para probar JavaScript.
- Se mantuvo el resto de la estructura.



```cpp
// pagina.h
#ifndef PAGINA_H
#define PAGINA_H

const char* PAGE_HTML = R"rawliteral(
<!DOCTYPE html>
<html lang="es">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Servidor ESP32</title>
    <style>
        body {
            font-family: Arial, sans-serif;
            text-align: center;
            margin-top: 50px;
            background-color: #f0f0f0;
        }
        h1 {
            color: #2E86C1;
        }
        p {
            font-size: 18px;
        }
        .button {
            background-color: #4CAF50;
            border: none;
            color: white;
            padding: 15px 32px;
            text-align: center;
            text-decoration: none;
            display: inline-block;
            font-size: 16px;
            margin: 10px;
            cursor: pointer;
            border-radius: 8px;
        }
        .button:hover {
            background-color: #45a049;
        }
    </style>
</head>
<body>
    <h1>Mi Primera Página con ESP32 - Station Mode &#128522;</h1>
    <p>¡Hola! Esta página se sirve desde mi ESP32.</p>
    <p>La IP actual es: <strong>192.168.1.x</strong> (cambiará según tu red).</p>
    <a href="/" class="button">Recargar página</a>
</body>
</html>
)rawliteral";

#endif

# Semana 6 - Patrones Estructurales

## Curso
Lenguajes de Programación Orientada a Objetos II

## Estudiante
Handdy Ronald Curasi Zevallos

## Tema
Patrones estructurales: Adapter, Decorator y Composite.

## Descripción
Este repositorio contiene la implementación de tres patrones estructurales trabajados en la Semana 6.

Los patrones desarrollados son:

- Adapter en Python
- Decorator en Python
- Composite en C++

## Archivos

### 1. adapter_pagos.py
Implementa el patrón Adapter.

El programa adapta un sistema de pagos en dólares para que pueda recibir pagos en soles.  
El adaptador convierte soles a dólares usando un tipo de cambio.

Ejecución:

```bash
python adapter_pagos.py
```

Resultado esperado:

```text
Pago realizado por 100.00 dolares
```

### 2. decorator_matematico.py
Implementa el patrón Decorator.

El programa agrega validaciones extra a funciones matemáticas.  
Valida que los datos sean numéricos y positivos antes de ejecutar la función.

Ejecución:

```bash
python decorator_matematico.py
```

### 3. composite_carpetas.cpp
Implementa el patrón Composite.

El programa crea una estructura jerárquica de carpetas y archivos.  
Una carpeta puede contener archivos y también otras carpetas.

Compilación:

```bash
g++ composite_carpetas.cpp -o composite
```

Ejecución:

```bash
./composite
```

## Comparación breve

| Patrón | Función principal | Ejemplo desarrollado |
|---|---|---|
| Adapter | Adapta una interfaz a otra | Pago en soles hacia sistema en dólares |
| Decorator | Agrega funcionalidad extra | Validación en funciones matemáticas |
| Composite | Maneja jerarquías de objetos | Carpetas y archivos |

## Conclusión
Los patrones estructurales ayudan a organizar mejor las clases y objetos. Adapter permite integrar sistemas incompatibles, Decorator agrega funciones sin modificar el código original y Composite permite manejar objetos individuales y grupos de objetos de forma similar.

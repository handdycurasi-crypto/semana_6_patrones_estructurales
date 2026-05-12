def validar_numeros(funcion):
    def envoltura(a, b):
        if not isinstance(a, (int, float)) or not isinstance(b, (int, float)):
            return "Error: ambos valores deben ser numeros"

        if a < 0 or b < 0:
            return "Error: los numeros deben ser positivos"

        return funcion(a, b)

    return envoltura


@validar_numeros
def sumar(a, b):
    return a + b


@validar_numeros
def multiplicar(a, b):
    return a * b


print("Suma:", sumar(10, 5))
print("Multiplicacion:", multiplicar(4, 3))
print("Prueba con negativo:", sumar(-2, 5))
print("Prueba con texto:", multiplicar("a", 3))

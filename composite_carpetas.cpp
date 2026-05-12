#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Elemento {
public:
    virtual void mostrar(int nivel = 0) = 0;
    virtual ~Elemento() {}
};

class Archivo : public Elemento {
private:
    string nombre;

public:
    Archivo(string nombreArchivo) {
        nombre = nombreArchivo;
    }

    void mostrar(int nivel = 0) override {
        cout << string(nivel, ' ') << "- Archivo: " << nombre << endl;
    }
};

class Carpeta : public Elemento {
private:
    string nombre;
    vector<Elemento*> elementos;

public:
    Carpeta(string nombreCarpeta) {
        nombre = nombreCarpeta;
    }

    void agregar(Elemento* elemento) {
        elementos.push_back(elemento);
    }

    void mostrar(int nivel = 0) override {
        cout << string(nivel, ' ') << "+ Carpeta: " << nombre << endl;

        for (Elemento* elemento : elementos) {
            elemento->mostrar(nivel + 4);
        }
    }

    ~Carpeta() {
        for (Elemento* elemento : elementos) {
            delete elemento;
        }
    }
};

int main() {
    Carpeta* principal = new Carpeta("Proyecto POO2");
    Carpeta* codigo = new Carpeta("Codigo");
    Carpeta* documentos = new Carpeta("Documentos");

    codigo->agregar(new Archivo("main.cpp"));
    codigo->agregar(new Archivo("clases.cpp"));

    documentos->agregar(new Archivo("informe.pdf"));
    documentos->agregar(new Archivo("diagrama.png"));

    principal->agregar(codigo);
    principal->agregar(documentos);
    principal->agregar(new Archivo("README.md"));

    principal->mostrar();

    delete principal;

    return 0;
}

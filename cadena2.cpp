#include <iostream>
#include <string>
using namespace std;

class cadena {
    private:
        string texto;
    public:
        cadena(string texto = "");
        int longitud();
        cadena operator+(cadena& c);
        char operator[](int pos);
        bool operator!();
        bool operator==(cadena& c);
        bool operator!=(cadena& c);
        bool operator<(cadena& c);
        bool operator>(cadena& c);
        friend ostream& operator<<(ostream& os, cadena c);
        friend istream& operator>>(istream& is, cadena& c);
};

cadena::cadena(string texto) : texto(texto) {
}

int cadena::longitud() {
    return texto.length();
}

cadena cadena::operator+(cadena& c) {
    return cadena(texto + c.texto);
}

char cadena::operator[](int pos) {
    if (pos >= 0 && pos < texto.length()) {
        return texto[pos];
    } else {
        cout << "Indice no valido" << endl;
        return ' ';
    }
}

bool cadena::operator!() {
    if (texto.length() == 0) {
        return true;
    } else {
        return false;
    }
}

bool cadena::operator==(cadena& c) {
    if (texto.length() != c.texto.length()) {
        return false;
    }
    for (int i = 0; i < texto.length(); i++) {
        if (texto[i] != c.texto[i]) {
            return false;
        }
    }
    return true;
}

bool cadena::operator!=(cadena& c) {
    if (texto.length() != c.texto.length()) {
        return true;
    }
    for (int i = 0; i < texto.length(); i++) {
        if (texto[i] != c.texto[i]) {
            return true;
        }
    }
    return false;
}

bool cadena::operator<(cadena& c) {
    int l = texto.length();
    if (c.texto.length() < l) l = c.texto.length();

    for (int i = 0; i < l; i++) {
        if (texto[i] != c.texto[i]) {
            if (texto[i] < c.texto[i]) {
                return true;
            } else {
                return false;
            }
        }
    }

    if (texto.length() < c.texto.length()) {
        return true;
    } else {
        return false;
    }
}

bool cadena::operator>(cadena& c) {
    int l = texto.length();
    if (c.texto.length() < l) l = c.texto.length();

    for (int i = 0; i < l; i++) {
        if (texto[i] != c.texto[i]) {
            if (texto[i] > c.texto[i]) {
                return true;
            } else {
                return false;
            }
        }
    }

    if (texto.length() > c.texto.length()) {
        return true;
    } else {
        return false;
    }
}

ostream& operator<<(ostream& os, cadena c) {
    os << c.texto;
    return os;
}

istream& operator>>(istream& is, cadena& c) {
    getline(is, c.texto);
    return is;
}

int main() {
    cadena s1, s2, s3;
    int op, pos;

    do {
        cout << "\n1. Ingresar cadenas" << endl;
        cout << "2. Concatenar (+)" << endl;
        cout << "3. Comparar (==, !=, <, >)" << endl;
        cout << "4. Ver si estan vacias (!)" << endl;
        cout << "5. Buscar letra ([])" << endl;
        cout << "6. Longitud" << endl;
        cout << "7. Salir" << endl;
        cout << "Elige: ";
        cin >> op;
        cin.ignore();

        switch (op) {
            case 1:
                cout << "Cadena 1: ";
                cin >> s1;
                cout << "Cadena 2: ";
                cin >> s2;
                break;
            case 2:
                s3 = s1 + s2;
                cout << "Resultado: " << s3 << endl;
                cout << "Longitud: " << s3.longitud() << endl;
                break;
            case 3:
                cout << "Iguales (==): " << (s1 == s2) << endl;
                cout << "Diferentes (!=): " << (s1 != s2) << endl;
                cout << "Menor (<): " << (s1 < s2) << endl;
                cout << "Mayor (>): " << (s1 > s2) << endl;
                break;
            case 4:
                cout << "s1 vacia: " << (!s1) << endl;
                cout << "s2 vacia: " << (!s2) << endl;
                break;
            case 5:
                cout << "Posicion en s1: ";
                cin >> pos;
                cout << "Letra: " << s1[pos] << endl;
                break;
            case 6:
                cout << "Long s1: " << s1.longitud() << endl;
                cout << "Long s2: " << s2.longitud() << endl;
                break;
            case 7:
                cout << "Fin del programa" << endl;
                break;
            default:
                cout << "Opcion incorrecta" << endl;
        }
    } while (op != 7);

    return 0;
}


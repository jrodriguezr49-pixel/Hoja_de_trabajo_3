#include <iostream>
using namespace std;

struct Nodo {
    int dato;
    Nodo* siguiente;
};
//Declaramos como void porque no asignamos ningun valor a la esructura
void push (Nodo*& tope, int valor)
	{
		//Declaramos un nuevo nodo
	Nodo* Nuevo = new Nodo();
	//El nodo Nuevo apunta haci el dato el cual contiene el valor asignado en la variable llamada valor
	Nuevo -> dato = valor;
	//Al agregar el valor el puntero apuntara al siguiente espacio que sera el nuevo tope
	Nuevo -> siguiente = tope;
	//Ahora tope es el nuevo valor agregado
	tope = Nuevo;
	//Se imprime la confirmacion que se agrego el valor ingresado
	cout << "Valor agregado exitosamente" << endl;
	}
	
void pop (Nodo*& tope)
	{
	//Condicionamos a que la accion se realice solamente cuando el puntero tope contenga datos, para evitar errores
	if (tope == NULL){
		cout << "No se encontraron valores en la pila" << endl;
		return;
	}
	//Se crea el nodo temporal el cual se le asigna el valor del tope actual
	Nodo * temporal = tope;
	//Se informa cual es el valor que se esta eliminando
	cout << "Se ha eliminado el valor: " << temporal -> dato << endl;
	//Se cambia la ubicacion de nodo tope, es decir se apunta hacia un nuevo espacio
	tope = tope -> siguiente;
	//Se elimina a lo que apunta el nodo temporal ya cuando tope esta apuntando a otro lado para evitar errores
	delete temporal;
	}
	
void peek (Nodo* tope)
	{
		//Se vuelve a crear la condicion para evitar errores
	if (tope == NULL){
		cout << "No se encontraron valores en la pila" << endl;
		return;
	}
	//Si la pila contiene elementos salta a mostrar el ultimo elemento que se agrego, es decir el TOPE
	else 
		{
			cout << "El ultimo elemento agreado es: " << tope -> dato << endl;
		}
	
	}

void mostrar (Nodo* tope)
	{
		//funcion para evitar errores
	if (tope == NULL){
		cout << "No se encontraron valores en la pila" << endl;
		return;
	}
	//Se crea el nodo actual que apunta hacia la direccion de tope
	Nodo* actual = tope;
	cout << "Pila actual: " << endl;
	//Se utiliza un ciclo while para recorrer la pila e imprimir los valores que contiene condicionandolo a hacerlo solo si contiene valores
	while (actual != NULL)
	{
	cout << actual -> dato << endl;
	actual = actual -> siguiente;
	}
	}
	
int contarElementos (Nodo* tope)
	{
	//Se inicializa la variable x en 0
	int x = 0;
	//El Nodo actual apunta hacia el tope
	Nodo* actual = tope;
	//El ciclo while solo se cumple si existen elementos en la lista
	while (actual != NULL)
	{
	//por cada elemento econtrado se aumenta en 1 el contador x
	x++;
	actual = actual -> siguiente;
	}
	return x;
	}

void buscarElemento (Nodo* tope, int valor)
	{
	//funcion para evitar errores
	if (tope == NULL){
		cout << "No se encontraron valores en la pila" << endl;
		return;
	}
	//Se crea el nodo actual y se inicializa un contador llamado posicio en 0
	Nodo* actual = tope;
	int posicion = 0;
	//se crea una variable de tipo bool iniciada en valor false
	bool encontrado = false;
	
	//El ciclo se cumple solamente si el nodo actual contiene datos
	while (actual != NULL)
	{
		// se hace una condicion que capara los datos y si encuentra un valor igual lanza el mensaje donde muestra la posicion donde se encuentra ese mismo dato
	if (actual -> dato == valor)
		{
		cout << "Encontrado en la posicion: " << posicion << endl;
		//la variable encontrado cambia su valor a true
		encontrado = true;
		}
	actual = actual -> siguiente;
	posicion++;
	}
	//Se crea una condicion donde si el valor es distinto de encotrado, es decir es falso
	if (!encontrado)
	{
		//se lanza el mensaje para indicar quen no se encontro el dato
	cout << "No se ha encontrado el valor: " << endl;
	}
	}
void vaciarPila(Nodo*& tope)
	{
		//Si el tope no cuenta con datos se lanza el mensaje para informar que la pila ya esta vacia
		if(tope == NULL)
		{
			cout << "La pila ya se encuentra vacia" << endl;
			return;
		}
		//se crea un ciclo cuando el tope contenga datos entonces elimina el tope y asi miestras recorre toda la pila o hasta que tope sea null
		while (tope != NULL)
		{
		pop (tope);
		}
		cout << "La pila ha sido vaciada exitosamente" << endl;
	}

int main() {

    cout << "Javier David Rodriguez Rosales\n";

    Nodo* tope = NULL;
    int opcion, valor;

    do {
        cout << "\n1. Insertar\n";
        cout << "2. Eliminar\n";
        cout << "3. Ver tope\n";
        cout << "4. Mostrar pila\n";
        cout << "5. Contar elementos\n";
        cout << "6. Buscar elemento\n";
        cout << "7. Vaciar pila\n";
        cout << "8. Salir\n";
        cout << "Opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                cout << "Ingrese valor: ";
                cin >> valor;
                push(tope, valor);
                break;
            case 2:
                pop(tope);
                break;
            case 3:
                peek(tope);
                break;
            case 4:
                mostrar(tope);
                break;
            case 5:
                cout << "Total: " << contarElementos(tope) << endl;
                break;
            case 6:
                cout << "Valor a buscar: ";
                cin >> valor;
                buscarElemento(tope, valor);
                break;
            case 7:
                vaciarPila(tope);
                break;
            case 8:
                cout << "Saliendo...\n";
                break;
            default:
                cout << "Opcion invalida\n";
        }

    } while (opcion != 8);

    return 0;
}
	

#include "PmergeMe.hpp"

PmergeMe::PmergeMe() {} // Constructor
PmergeMe::PmergeMe(const PmergeMe& other) : _vector(other._vector), _deque(other._deque) {} // Constructor de copia
PmergeMe& PmergeMe::operator=(const PmergeMe& other) // Operador de asignación
{
    if (this != &other)
    {
        _vector = other._vector;
        _deque = other._deque;
    }
    return *this;
}
PmergeMe::~PmergeMe() {} // Destructor

// MÉTODOS GENERALES

// Verificación de argumentos y guardarlos en AMBOS contenedores
void PmergeMe::parseArguments(int argc, char **argv)
{
    if (argc < 3)
        throw std::runtime_error("Error: Minimum 2 numbers");
    
    for (int cont1 = 1; cont1 < argc; cont1++)
    {
        std::string arg = argv[cont1];
        if (!arg.empty() && arg[0] == '-')
            throw std::runtime_error("Error: Not enter negative number");
        for (size_t cont2 = 0; cont2 < arg.length(); cont2++)
        {
            if (arg[cont2] < '0' || arg[cont2] > '9')
                throw std::runtime_error("Error: Only numbers are allowed");
        }
        
        std::stringstream ss(arg);
        int num;
        ss >> num;
        
        _vector.push_back(num);
        _deque.push_back(num);
    }
}

// Mostrar array sin ordenar (vector)
void PmergeMe::printBefore() const
{
    std::cout << "Before: ";
    for (size_t cont1 = 0; cont1 < _vector.size(); cont1++)
    {
        std::cout << _vector[cont1];
        if (cont1 < _vector.size() - 1)
            std::cout << " ";
    }
    std::cout << std::endl;
}

// Mostrar array ordenado (vector)
void PmergeMe::printAfter() const
{
    std::cout << "After:  ";
    for (size_t cont1 = 0; cont1 < _vector.size(); cont1++)
    {
        std::cout << _vector[cont1];
        if (cont1 < _vector.size() - 1)
            std::cout << " ";
    }
    std::cout << std::endl;
}


// MÉTODOS PARA VECTOR --

// Búsqueda binaria para encontrar posición de inserción (vector)
int PmergeMe::binarySearchVector(const std::vector<int>& arr, int value)
{
    int left = 0;
    int right = arr.size();
    
    while (left < right)
    {
        int mid = left + (right - left) / 2;
        
        if (value < arr[mid])
            right = mid;
        else
            left = mid + 1;
    }
    
    return left;
}

// Algoritmo Ford-Johnson para vector
std::vector<int> PmergeMe::fordJohnsonSortVector(std::vector<int> arr)
{
    // CASO BASE: Si el array tiene 0 o 1 elementos, ya está ordenado
    if (arr.size() <= 1)
        return arr;
    
    /*
        PASO 1: 
        Crear pares indexados y ordenar cada par (mayor, menor)
        Usamos un vector de pares con índice para mantener el tracking
        (mayor, menor) índice del par original
        crearemos uan boleana llamada hasCole
        Usamos la funcion make pair del std para hacer parejas
    */

    std::vector<std::pair<int, int> > pairs;
    bool hasodd = (arr.size() % 2 != 0);
    int odd = hasodd ? arr[arr.size() - 1] : 0;

    for (size_t cont1 = 0; cont1 + 1 < arr.size(); cont1 += 2)
    {
        if (arr[cont1] > arr[cont1 + 1])
            pairs.push_back(std::make_pair(arr[cont1], arr[cont1 + 1]));
        else
            pairs.push_back(std::make_pair(arr[cont1 + 1], arr[cont1]));
    }
    
    /*
        PASO 2:
        etiqueta para pareja con un indice
        extraemos los numeros mayores y los ordenamos recursivamente con sus indices
        Extraemos los numeros mas grandes con sus etiquetas
        hacemos un buble sort: Ordena los números de label de menor a mayor,
        y mueve las etiquetas de labelPair junto con ellos.
        Asi tendriamos ya los numeros mayores ya ordenados.
    */

    std::vector<size_t> labelPair;
    for (size_t cont1 = 0; cont1 < pairs.size(); cont1++)
        labelPair.push_back(cont1);

    std::vector<int> label;
    for (size_t cont1 = 0; cont1 < pairs.size(); cont1++)
        label.push_back(pairs[cont1].first);

    for (size_t cont1 = 0; cont1 < label.size(); cont1++)
    {
        for (size_t cont2 = 0; cont2 < label.size() - 1 - cont1; cont2++)
        {
            if (label[cont2] > label[cont2 + 1])
            {
                std::swap(label[cont2], label[cont2 + 1]);
                std::swap(labelPair[cont2], labelPair[cont2 + 1]);
            }
        }
    }
    
    /*
        PASO 3:
        MainChain es la cadena principal donde se va construyendo
        el resultado final ordenado del algoritmo Ford-Johnson.
        Insertar el menor del primer par en la primera posicion (por logica sera el mas pequeño)
        Insertamos los mayores que ya estan ordenados (partimos de 4 numeros ordenados)
        
    */
    std::vector<int> mainChain;

    size_t firstPairIdx = labelPair[0];
    mainChain.push_back(pairs[firstPairIdx].second);
    
    for (size_t cont1 = 0; cont1 < label.size(); cont1++)
        mainChain.push_back(label[cont1]);
    
    /*
        PASO 4:
        Insertar los demás menores usando inserción binaria:
        La insercion binaria es ir descartando por la mitad hasta 
        Insertamos el ultimo elemento impar si existe.
        
    */
    for (size_t cont1 = 1; cont1 < label.size(); cont1++)
    {
        size_t pairIdx = labelPair[cont1];
        int smaller = pairs[pairIdx].second;
        int pos = binarySearchVector(mainChain, smaller);
        mainChain.insert(mainChain.begin() + pos, smaller);
    }

    if (hasodd)
    {
        int pos = binarySearchVector(mainChain, odd);
        mainChain.insert(mainChain.begin() + pos, odd);
    }
    
    return mainChain;
}

// Método principal para ordenar con vector
void PmergeMe::sortVector(int argc, char **argv)
{
    parseArguments(argc, argv);
    printBefore();
    
    struct timeval start, end;
    gettimeofday(&start, NULL);
    _vector = fordJohnsonSortVector(_vector);
    gettimeofday(&end, NULL);

    printAfter();

    double time = (end.tv_sec - start.tv_sec) * 1000000.0;
    time += (end.tv_usec - start.tv_usec);
    time = time / 1000.0;
    
    std::cout   << "Time to process a range of "
                << _vector.size() 
                << " elements with std::vector : "
                << std::fixed << std::setprecision(5) << time
                << " us"
                << std::endl;
}


// MÉTODOS PARA DEQUE --

int PmergeMe::binarySearchDeque(const std::deque<int>& arr, int value)
{
    int left = 0;
    int right = arr.size();
    
    while (left < right)
    {
        int mid = left + (right - left) / 2;
        
        if (value < arr[mid])
            right = mid;
        else
            left = mid + 1;
    }
    
    return left;
}

std::deque<int> PmergeMe::fordJohnsonSortDeque(std::deque<int> arr)
{
    if (arr.size() <= 1)
        return arr;

    std::deque<std::pair<int, int> > pairs;
    std::deque<size_t> labelPair;
    bool hasodd = (arr.size() % 2 != 0);
    int odd = hasodd ? arr[arr.size() - 1] : 0;
    
    for (size_t cont1 = 0; cont1 + 1 < arr.size(); cont1 += 2)
    {
        if (arr[cont1] > arr[cont1 + 1])
            pairs.push_back(std::make_pair(arr[cont1], arr[cont1 + 1]));
        else
            pairs.push_back(std::make_pair(arr[cont1 + 1], arr[cont1]));
    }
    
    // Inicializar el mapeo de índices
    for (size_t cont1 = 0; cont1 < pairs.size(); cont1++)
        labelPair.push_back(cont1);
    
    std::deque<int> label;
    for (size_t cont1 = 0; cont1 < pairs.size(); cont1++)
        label.push_back(pairs[cont1].first);
    
    // Ordenar label y actualizar el mapeo de índices
    for (size_t cont1 = 0; cont1 < label.size(); cont1++)
    {
        for (size_t cont2 = 0; cont2 < label.size() - 1 - cont1; cont2++)
        {
            if (label[cont2] > label[cont2 + 1])
            {
                std::swap(label[cont2], label[cont2 + 1]);
                std::swap(labelPair[cont2], labelPair[cont2 + 1]);
            }
        }
    }
    
    std::deque<int> mainChain;
    
    size_t firstPairIdx = labelPair[0];
    mainChain.push_back(pairs[firstPairIdx].second);
    
    for (size_t cont1 = 0; cont1 < label.size(); cont1++)
        mainChain.push_back(label[cont1]);
    
    // OPTIMIZACIÓN: Usar push_back en lugar de insert
    // Recolectar todos los elementos a insertar
    std::deque<int> toInsert;
    for (size_t cont1 = 1; cont1 < label.size(); cont1++)
    {
        size_t pairIdx = labelPair[cont1];
        int smaller = pairs[pairIdx].second;
        int pos = binarySearchDeque(mainChain, smaller);
        mainChain.insert(mainChain.begin() + pos, smaller);
    }
    
    if (hasodd)
    {
        int pos = binarySearchDeque(mainChain, odd);
        mainChain.insert(mainChain.begin() + pos, odd);
    }
    
    return mainChain;
}

void PmergeMe::sortDeque(int argc, char **argv)
{
    (void)argc; (void)argv;
    
    struct timeval start, end;
    gettimeofday(&start, NULL);
    _deque = fordJohnsonSortDeque(_deque);
    gettimeofday(&end, NULL);

    double time = (end.tv_sec - start.tv_sec) * 1000000.0;
    time += (end.tv_usec - start.tv_usec);
    time = time / 1000.0;
    
    std::cout   << "Time to process a range of "
                << _deque.size() 
                << " elements with std::deque : "
                << std::fixed << std::setprecision(5) << time
                << " us"
                << std::endl;
}

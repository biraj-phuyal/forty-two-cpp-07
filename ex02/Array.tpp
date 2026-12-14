template <typename T>
Array<T>::Array(void) : _data(0), _size(0) {}

template <typename T>
Array<T>::Array(unsigned int size) : _data(0), _size(size) {
    if (size != 0)
        this->_data = new T[size]();
}

template <typename T>
Array<T>::Array( const Array& other ) : _data(0), _size(other._size) {
    if (this->_size != 0)
    {
        this->_data = new T[this->_size]();
        try
        {
            for (unsigned int i = 0; i < this->_size; i++)
                this->_data[i] = other._data[i];
        }
        catch (...)
        {
            delete [] this->_data;
            throw;
        }
    }
}

template <typename T>
Array<T> &Array<T>::operator=( const Array& other ) {
    if (this != &other)
    {
        Array<T> copy(other);
        T* oldData = this->_data;
        unsigned int oldSize = this->_size;
        this->_data = copy._data;
        this->_size = copy._size;
        copy._data = oldData;
        copy._size = oldSize;
    }
    return *this;
}

template <typename T>
Array<T>::~Array(void) { delete [] this->_data; }

template <typename T>
T& Array<T>::operator[](unsigned int index) {
    if (index >= this->_size)
        throw(std::out_of_range("index is too out of bound"));
    return this->_data[index];
}

template <typename T>
const T& Array<T>::operator[](unsigned int index) const {
    if (index >= this->_size)
        throw(std::out_of_range("index is too out of bound"));
    return this->_data[index];
}

template <typename T>
unsigned int Array<T>::size() const {
    return this->_size;
}


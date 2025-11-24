#pragma once

#include "Array.hpp"
#include <stdexcept>
#include <algorithm>

template <typename T>
Array<T>::Array() : _size(0), _capacity(1), _data(new T[1], deleter) {}

template <typename T>
Array<T>::Array(size_t size) : _size(size), _capacity(size > 0 ? size * 2 : 1), _data(new T[_capacity], deleter) {}

template <typename T>
Array<T>::Array(const std::initializer_list<T>& lst) : _size(0), _capacity(1), _data(new T[1], deleter) {
    for (const T& elem : lst) {
        push_back(elem);
    }
}

template <typename T>
Array<T>::Array(const Array& other) : _size(other._size), _capacity(other._capacity > 0 ? other._capacity : 1), _data(new T[_capacity], deleter) {
    std::copy(other._data.get(), other._data.get() + _size, _data.get());
}

template <typename T>
Array<T>::Array(Array&& other) noexcept : _size(other._size), _capacity(other._capacity), _data(std::move(other._data)) {
    other._size = 0;
    other._capacity = 0;
}

template <typename T>
Array<T>& Array<T>::operator=(const Array& other) {
    if (this != & other) {
        _size = other._size;
        _capacity = other._capacity;
        _data = std::shared_ptr<T[]>(new T[_capacity], deleter);
        std::copy(other._data.get(), other._data.get() + _size, _data.get());
    }
    return *this;
}

template <typename T>
Array<T>& Array<T>::operator=(Array&& other) noexcept {
    if (this != & other) {
        _size = other._size;
        _capacity = other._capacity;
        _data = std::move(other._data);
        other._size = 0;
        other._capacity = 0;
    }
    return *this;
}

template <typename T>
void Array<T>::resize(size_t new_capacity) {
    auto new_data = std::shared_ptr<T[]>(new T[new_capacity], deleter);
    std::copy(_data.get(), _data.get() + _size, new_data.get());
    _data = std::move(new_data);
    _capacity = new_capacity;
}

template <typename T>
void Array<T>::push_back(const T& elem) {
    if (_size >= _capacity) {
        resize(_capacity * 2);
    }
    _data.get()[_size++] = elem;
}

template <typename T>
void Array<T>::push_back(T&& elem) {
    if (_size >= _capacity) {
        resize(_capacity * 2);
    }
    _data.get()[_size++] = std::move(elem);
}

template <typename T>
void Array<T>::remove(size_t index) {
    if (index >= _size) {
        throw std::out_of_range("Index is out of range");
    }
    for (size_t i = index; i < _size - 1; ++i) {
        _data.get()[i] = std::move(_data.get()[i + 1]);
    }
    --_size;
}

template <typename T>
void Array<T>::clear() {
    _size = 0;
}

template <typename T>
T& Array<T>::operator[](int index) {
    if (index < 0) {
        index += static_cast<int>(_size);
    }
    if (index < 0 || static_cast<size_t>(index) >= _size) {
        throw std::out_of_range("Index is out of range");
    }
    return _data.get()[index];
}

template <typename T>
const T& Array<T>::operator[](int index) const {
    if (index < 0) {
        index += static_cast<int>(_size);
    }
    
    if (index < 0 || static_cast<size_t>(index) >= _size) {
        throw std::out_of_range("Index out of range");
    }
    
    return _data.get()[index];
}

template <typename T>
size_t Array<T>::size() const {
    return _size;
}

template <typename T>
size_t Array<T>::capacity() const {
    return _capacity;
}

template <typename T>
bool Array<T>::empty() const {
    return _size == 0;
}
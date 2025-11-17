#pragma once

#include <memory>
#include <initializer_list>

template <typename T>
class Array {
    private:
        std::shared_ptr<T[]> _data;
        size_t _size;
        size_t _capacity;

        static void deleter(T* ptr) { delete[] ptr; }

        void resize(size_t new_capacity);
    public:
        Array();
        Array(size_t size);
        Array(const std::initializer_list<T>& lst);

        Array(const Array& other);
        Array(Array&& other) noexcept;
        Array& operator=(const Array& other);
        Array& operator=(Array&& other) noexcept;
        ~Array() = default;

        void push_back(const T& elem);
        void push_back(T&& elem);
        void remove(size_t index);
        void clear();

        T& operator[](int index);
        const T& operator[](int index) const;

        size_t size() const;
        size_t capacity() const;
        bool empty() const;
};

#include <Array.ipp>
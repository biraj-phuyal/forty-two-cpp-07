#ifndef ITER_HPP
# define ITER_HPP

template <typename array, typename length, typename element>

void iter(array *arr, const length len, element ele) {
    for (length i = 0; i < len; ++i)
        ele(arr[i]);
}

#endif

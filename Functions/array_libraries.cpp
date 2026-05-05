/*
========================================================================
    COMPREHENSIVE LIST OF C++ LIBRARIES AND FUNCTIONS FOR 
    1D, 2D, and 3D ARRAYS
========================================================================
*/

/*
================== 1. STANDARD LIBRARY (STL) ==================
*/

// 1.1 <vector> - Dynamic 1D Arrays
/*
Functions:
- push_back(element)          - Add element at end
- pop_back()                  - Remove last element
- at(index)                   - Access element with bounds checking
- operator[](index)           - Access element without bounds checking
- size()                      - Get number of elements
- capacity()                  - Get allocated capacity
- resize(n)                   - Change size
- clear()                     - Remove all elements
- insert(iterator, element)   - Insert element
- erase(iterator)             - Remove element
- begin(), end()              - Get iterators
- reverse()                   - Reverse order
- sort()                      - Sort elements
*/

// Example: vector<int> arr; vector<vector<int>> matrix;


// 1.2 <array> - Fixed-size Arrays (C++11)
/*
Functions:
- at(index)                   - Access with bounds checking
- operator[](index)           - Access without bounds checking
- size()                      - Get fixed size
- fill(value)                 - Fill all elements
- front()                     - First element
- back()                      - Last element
- begin(), end()              - Get iterators
- data()                       - Get pointer to data
*/

// Example: array<int, 5> arr; array<array<int, 3>, 3> matrix;


// 1.3 <algorithm> - Array Processing Functions
/*
Functions for 1D/2D/3D Arrays:
- sort(begin, end)             - Sort elements
- reverse(begin, end)          - Reverse order
- find(begin, end, value)      - Find element
- count(begin, end, value)     - Count occurrences
- fill(begin, end, value)      - Fill with value
- copy(begin, end, dest)       - Copy elements
- transform(begin, end, ...)   - Apply function to each element
- for_each(begin, end, func)   - Execute function on each element
- min_element(begin, end)      - Find minimum
- max_element(begin, end)      - Find maximum
- accumulate() - requires <numeric>
- iota(begin, end, value)      - Fill with increasing values
*/


// 1.4 <numeric> - Numeric Operations
/*
Functions:
- accumulate(begin, end, init) - Sum all elements
- inner_product()              - Dot product for vectors
- partial_sum()                - Cumulative sum
- adjacent_difference()        - Differences between adjacent elements
*/


/*
================== 2. BOOST LIBRARIES ==================
*/

// 2.1 <boost/array.hpp> - Fixed-size Arrays
/*
Functions:
- size()                       - Get fixed size
- begin(), end()              - Get iterators
- operator[](index)           - Access element
- at(index)                   - Access with bounds checking
- front(), back()             - First and last elements
- data()                       - Get pointer to data
*/


// 2.2 <boost/multi_array.hpp> - Multi-dimensional Arrays
/*
Functions:
- shape()                      - Get dimensions
- num_elements()              - Total elements
- data()                       - Get pointer to data
- begin(), end()              - Get iterators
- operator[](index)           - Access elements
- subarray()                  - Create subarray
- resize()                    - Change size
- reindex()                   - Reindex arrays
*/


// 2.3 <boost/numeric/ublas/matrix.hpp> - Matrix Operations
/*
Functions:
- size1(), size2()            - Get dimensions
- operator()(i, j)            - Access element
- at(i, j)                    - Access with bounds checking
- row(i), column(j)           - Get row or column
- begin(), end()              - Get iterators
- clear()                     - Clear matrix
- trans()                     - Transpose
- prod(m1, m2)                - Matrix multiplication
- norm_1(), norm_2()          - Calculate norms
*/


// 2.4 <boost/numeric/ublas/tensor.hpp> - Tensor Operations (3D/ND)
/*
Functions:
- extents()                   - Get dimensions
- size()                      - Total elements
- operator[](index)           - Access element
- reshape()                   - Change dimensions
- begin(), end()              - Get iterators
*/


/*
================== 3. EIGEN LIBRARY ==================
*/

// Eigen - High-performance linear algebra
/*
Matrix/Vector Functions:
- rows(), cols()              - Get dimensions
- size()                      - Total elements
- operator()(i, j)            - Access element
- block(i, j, p, q)           - Extract submatrix
- row(i), col(j)              - Get row or column
- transpose()                 - Transpose matrix
- inverse()                   - Inverse matrix
- determinant()               - Calculate determinant
- trace()                     - Trace of matrix
- norm()                       - Calculate norm
- dot(v1, v2)                 - Dot product
- cross(v1, v2)               - Cross product
- cwiseProduct()              - Element-wise multiplication
- sum(), mean()               - Sum and mean of elements
- minCoeff(), maxCoeff()       - Min and max coefficients
- resize()                    - Change size
- setZero(), setOnes()        - Initialize with values

Tensor Functions (for 3D):
- dimensions()                - Get all dimensions
- size()                      - Total elements
- operator()(i, j, k)         - Access element
- slice()                     - Get slice
- reshape()                   - Change shape
- shuffle()                   - Permute dimensions
*/


/*
================== 4. ARMADILLO LIBRARY ==================
*/

// Armadillo - Linear algebra library
/*
Matrix/Vector Functions:
- n_rows, n_cols              - Get dimensions
- n_elem                      - Total elements
- operator()(i, j)            - Access element
- at(i, j)                    - Fast access without bounds checking
- row(i), col(j)              - Get row or column
- rows(i, j), cols(i, j)      - Get multiple rows/columns
- submat()                    - Extract submatrix
- reshape()                   - Change shape
- t()                         - Transpose
- inv()                       - Inverse
- det()                       - Determinant
- trace()                     - Trace
- norm()                       - Norm
- sum(), mean()               - Sum and mean
- min(), max()                - Min and max
- sort()                      - Sort elements
- find()                      - Find non-zero elements
- as_scalar()                 - Convert to scalar

Cube (3D) Functions:
- n_rows, n_cols, n_slices    - Get dimensions
- operator()(i, j, k)         - Access element
- slice(k)                    - Get 2D slice
- reshape()                   - Change shape
- size()                      - Total elements
- sum(), mean()               - Sum and mean over all elements
*/


/*
================== 5. OPENCV LIBRARY ==================
*/

// OpenCV - Image processing (2D/3D arrays)
/*
Mat Class (2D Arrays):
- rows, cols                  - Get dimensions
- size()                      - Get dimensions as Size
- channels()                  - Number of channels
- type()                      - Data type
- at<T>(i, j)                 - Access element
- ptr(i)                      - Get pointer to row
- row(i), col(j)              - Get row or column
- clone()                     - Deep copy
- copyTo()                    - Copy to another Mat
- reshape()                   - Change shape
- t()                         - Transpose
- inv()                       - Inverse
- mul()                       - Element-wise multiplication
- sum(), mean()               - Sum and mean
- minMaxLoc()                 - Find min and max
- sort()                      - Sort

3D Arrays in OpenCV:
- Mat::at<Vec3f>(i, j)        - Access 3-channel pixel
- Vec3b, Vec3f, Vec3d         - 3D vectors
- convertTo()                 - Convert data type
- split(), merge()            - Split/merge channels
*/


/*
================== 6. GLM LIBRARY (Graphics) ==================
*/

// GLM - Graphics mathematics
/*
Vector Functions (1D):
- length()                    - Get length
- normalize()                 - Normalize vector
- dot()                       - Dot product
- cross()                     - Cross product (for 3D)
- distance()                  - Distance between vectors
- operator[]                  - Access component

Matrix Functions (2D):
- rows(), cols()              - Get dimensions
- operator[](i)[j]            - Access element
- transpose()                 - Transpose
- inverse()                   - Inverse
- determinant()               - Determinant
- matrixCompMult()            - Element-wise multiplication
- translate(), rotate()       - Transformations

3D Vectors and Matrices:
- vec3, vec4, ivec3, etc.     - Vector types
- mat3, mat4                  - Matrix types
- cross()                     - 3D cross product
- All matrix operations for 3D transformations
*/


/*
================== 7. BLAS/LAPACK ==================
*/

// BLAS (Basic Linear Algebra Subprograms)
/*
Level 1 Operations (Vector Operations):
- axpy()                      - y = a*x + y
- dot()                       - Dot product
- nrm2()                      - 2-norm
- scal()                      - Scale vector
- copy()                      - Copy vector
- swap()                      - Swap vectors
- asum()                      - Sum of absolute values
- iamax()                     - Index of max element

Level 2 Operations (Matrix-Vector):
- gemv()                      - y = a*A*x + b*y
- ger()                       - A = A + a*x*y^T
- trmv()                      - Triangular matrix-vector
- symv()                      - Symmetric matrix-vector

Level 3 Operations (Matrix-Matrix):
- gemm()                      - C = a*A*B + b*C
- symm()                      - Symmetric matrix multiplication
- trmm()                      - Triangular matrix multiplication
- syrk()                      - Symmetric rank-k update
*/

// LAPACK (Linear Algebra Package)
/*
Decomposition Functions:
- gesvd()                     - Singular Value Decomposition
- geqrf()                     - QR decomposition
- getrf()                     - LU decomposition
- potrf()                     - Cholesky decomposition

Solving Functions:
- gesv()                      - Solve A*X = B
- posv()                      - Positive definite solver

Eigenvalue Functions:
- geev()                      - Eigenvalues and eigenvectors
- syev()                      - Symmetric eigenvalue problem
*/


/*
================== 8. FFTW LIBRARY ==================
*/

// FFTW - Fast Fourier Transform
/*
1D FFT Functions:
- fftw_plan_dft_1d()          - Plan 1D transform
- fftw_execute()              - Execute transform
- fftw_destroy_plan()         - Destroy plan

2D FFT Functions:
- fftw_plan_dft_2d()          - Plan 2D transform
- fftw_plan_dft_r2c_2d()      - Real to complex 2D
- fftw_plan_dft_c2r_2d()      - Complex to real 2D

3D FFT Functions:
- fftw_plan_dft_3d()          - Plan 3D transform
- fftw_plan_dft_r2c_3d()      - Real to complex 3D
- fftw_plan_dft_c2r_3d()      - Complex to real 3D

General Functions:
- fftw_malloc()               - Allocate memory
- fftw_free()                 - Free memory
- fftw_cleanup()              - Clean up
*/


/*
================== 9. BLAZE LIBRARY ==================
*/

// Blaze - Lightweight linear algebra
/*
Vector Functions:
- size()                      - Get size
- length()                    - Get length
- operator[]                  - Access element
- subvector()                 - Get subvector
- norm()                      - Calculate norm
- dot()                       - Dot product
- cross()                     - Cross product (for 3D vectors)

Matrix Functions:
- rows(), columns()           - Get dimensions
- operator()(i, j)            - Access element
- row(i), column(j)           - Get row or column
- submatrix()                 - Get submatrix
- transpose()                 - Transpose
- det()                       - Determinant
- inv()                       - Inverse
- trace()                     - Trace
- norm()                      - Norm
- sum(), mean()               - Sum and mean
*/


/*
================== 10. NUMPY (via Python-C API) ==================
*/

// NumPy integration through Python
/*
Array Functions:
- PyArray_NewFromDescr()      - Create array
- PyArray_DATA()              - Get data pointer
- PyArray_DIMS()              - Get dimensions
- PyArray_NDIM()              - Get number of dimensions
- PyArray_Item()              - Access element
- PyArray_SetItem()           - Set element
- PyArray_INCREF()            - Increase reference count
- PyArray_Transpose()         - Transpose array
- PyArray_Copy()              - Copy array
- PyArray_Reshape()           - Reshape array
- PyArray_IterNew()           - Create iterator
*/


/*
================== SUMMARY TABLE ==================

Library              | 1D Array | 2D Array | 3D Array | Strengths
=====================|----------|----------|----------|------------------
STL vector/array     |   YES    |   YES*   |   YES*   | Built-in, simple
Boost::multi_array   |   YES    |   YES    |   YES    | Multi-dimensional
Eigen                |   YES    |   YES    |   YES    | Performance, math
Armadillo            |   YES    |   YES    |   YES    | User-friendly
OpenCV               |   N/A    |   YES    |  YES*    | Image processing
GLM                  |   YES    |   YES    |   YES    | Graphics
BLAS/LAPACK          |   YES    |   YES    |   YES    | Scientific computing
Blaze                |   YES    |   YES    |   YES    | High performance

*Requires nested containers or custom implementation

================== RECOMMENDED USAGE ==================

For General Purpose:
- STL (vector, array) - Built-in, no external dependencies

For Linear Algebra:
- Eigen or Armadillo - Easy to use, powerful

For Image/Video Processing:
- OpenCV - Specialized, comprehensive

For Graphics/Game Development:
- GLM - Optimized for graphics math

For High-Performance Scientific Computing:
- Blaze or BLAS/LAPACK - Maximum performance

For Multi-dimensional Data (ND Arrays):
- Boost::multi_array or Eigen::Tensor - Flexible dimensions
*/


#include <iostream>
using namespace std;

int main() {
    cout << "Array Libraries Reference Document Created!" << endl;
    cout << "See this file for comprehensive library information." << endl;
    return 0;
}

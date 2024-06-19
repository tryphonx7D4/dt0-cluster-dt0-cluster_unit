# dt0::cluster-dt0::cluster_unit

A C++ STL-like, tuple-like container that uses separate so-called "cluster units" to store data. A cluster holds n-amount of cluster units based on the types specified.  
The cluster unit can also be used as a standalone container. It has it's own iterator, allocator and it is designed as a double-ended container that also allows insertion and erasure anywhere within the container itself. The way it is structured in memory is by using so-called "heap modules" which are memory chunks with reserved space for the data and the chunk manager. These heap modules are linked together as a doubly-linked list. Once the chunk's data-reserve capacity is filled a new chunk is allocated and both the old and the new chunk are then linked bidirectionally. The cluster units are the core of the cluster. The cluster unit iterator is designed as a bidirectional iterator. The cluster unit allocator is designed specifically for the cluster unit's needs. On windows it uses windows heap api functions to provide memory allocation and deallocation including private heaps support.

When using the cluster you have to specify the data type of the cluster unit when calling any member function. Some member functions like the insert, push_front and push_back functions don't require it, but other functions need it.

The cluster and cluster unit headers together with the main.cpp file provided here were all written in Visual Studio and compiled and tested with the MSVC and Clang compiler.

# dt0_cluster-dt0_cluster_unit

A C++ STL-like, tuple-like container that uses separate so-called "cluster units" to store data. A cluster holds n-amount of cluster units based on the types specified.  
The cluster unit can also be used as a standalone container. It has it's own iterator, allocator and it is designed as a double-ended container that also allows insertion and erasure anywhere within the container itself. The way it is structured in memory is by using so-called "heap modules" which are memory chunks which reserve space for the data and the chunk manager. These heap modules are linked together as a doubly-linked list. Once the chunk's data-reserve capacity is filled a new chunk is allocated and both the old and the new chunk are then linked bidirectionally. The cluster units are the core of the cluster. The cluster unit iterator is designed as a bidirectional iterator. The cluster unit allocator is designed specifically for the cluster unit's needs and it uses windows heap api functions to provide memory allocation and deallocation. The cluster unit class because of its allocator and use of the windows api supports private heaps.

The main idea behind the cluster unit was that I wanted to implement a double-ended container that was economical in design (why reallocate and move when you can allocate and link memory chunks together). The initial design I had in my I think was needlessly complicated, the current design is much more rational, simpler, lazier and implementable. The cluster itself is a weird idea, it's  like a tuple, but one thing let to another and it is designed way simpler than initially planned as it actually made more sense to make it the way it is. It made more sense to design the cluster without the support for duplicating types as that would add unnecessary syntactic, semantic and implementation complexity, but also it just makes more sense to have one cluster unit per type and on insertion to have the the variable be placed fitting in the cluster unit of its type. 

Cluster decalration syntax:       dt0::cluster<int, float, double, std::string> A;
Cluster unit declaration syntax:  dt0::cluster_unit<std::string> A;

When using the cluster you have to specify the data type of the cluster unit when calling any member function. Some member functions like the insert, push_front and push_back functions don't require it, but other functions need it.

The cluster and cluster unit headers together with the main.cpp file provided here were all written in Visual Studio and compiled and tested with the MSVC compiler.

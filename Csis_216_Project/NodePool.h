/*-- NodePool.h -----------------------------------------------------------

  This header file defines and implement the node pool for processing it.

  Basic operations are:
     Constructor
     allocate:           Remove Node from node pool and sent it to the List
     deallocate:        Return Node to node pool and delete it from the List
     getNodeData:       Access a Node by its index
     getNodeNext        Access a Node's next by its index
     setNodeData:       set Node's data by index
     setNodeNext:       set Node's next by index
-------------------------------------------------------------------------*/

#include <cassert>

const int NULL_VALUE = -1;
const int NUM_NODES = 10;

#ifndef POOL
#define POOL

template<typename ElementType>
class NodePool {
public:
 /******** Function Members ********/
    /***** Class constructor *****/
    NodePool();
    /*----------------------------------------------------------------------
    Construct a node pool.

    Precondition: None.
    Postcondition: All nodes are initialized and linked into a free
        list. The node pool is ready for allocation operations.
    -----------------------------------------------------------------------*/

    int allocate();
    /*----------------------------------------------------------------------
     allocates a new node from the Node Pool.

     Precondition: None.
     Postcondition: Returns the index of the newly allocated node.
         If no nodes are available, NULL_VALUE is returned
         to indicate failure.
   -----------------------------------------------------------------------*/

    bool deallocate(int index);
    /*----------------------------------------------------------------------
     Return a node to the node pool.

     Precondition: The given index is within the valid range
        0<=index<NUM_NODES and corresponds to an allocated node.
     Postcondition:The node at the specified index is returned to
         the pool and marked as available for future allocations.
         Returns true if successful; otherwise, returns false.
   -----------------------------------------------------------------------*/

    ElementType getNodeData(int index) const;
    /*----------------------------------------------------------------------
     Access a node's data by its index.

     Precondition:The given index is within the valid range 0<=index<NUM_NODES
     of the node pool and corresponds to a valid node.
     Postcondition: Returns the data of the node at the specified
         index.
   -----------------------------------------------------------------------*/

    int getNodeNext(int index) const;
    /*----------------------------------------------------------------------
     Access the node next to the node on a specific index.

     Precondition:The given index is within the valid range 0<=index<NUM_NODES
     of the node pool and corresponds to a valid node.
     Postcondition: Returns an integer to the next index after the node
     at the specified index.
   -----------------------------------------------------------------------*/

   void setNodeData(int index,ElementType value);
   /*----------------------------------------------------------------------
     Set a node's data by its index.

     Precondition:The given index is within the valid range 0<=index<NUM_NODES
     of the node pool and corresponds to a valid node;value is the data to
     be inserted in the data field of the NodeType.
     Postcondition: The data field of the NodeType is changed to value.
   -----------------------------------------------------------------------*/

   void setNodeNext(int index , int nextIndex);
   /*----------------------------------------------------------------------
     Set a node's next by its index.

     Precondition:The given index is within the valid range 0<=index<NUM_NODES
     of the node pool and corresponds to a valid node;nextIndex is the index
     of the next node.
     Postcondition: The next field of the NodeType is changed to nextIndex.
   -----------------------------------------------------------------------*/

private:

    /***** Node Structure *****/
    struct Node {
        ElementType data;
        int next;

        // Default constructor
        Node() {
            data = ElementType();   // default value for T
            next = NULL_VALUE;      // -1
        }

        // Parameter constructor
        Node(const ElementType& value, int nextIndex) {
            data = value;
            next = nextIndex;
        }
    };

    /***** Data Members *****/
     Node arrNode[NUM_NODES]; // array to store nodes
                                 // in the pool

     int firstFree;              // index of first free node
                                 // in the pool

};  //- end of NodePool class



//- Definition of class constructor
template<typename ElementType>
NodePool<ElementType>::NodePool() {

        for (int i = 0; i < NUM_NODES - 1; i++) {
            arrNode[i].next = i + 1;
        }
        arrNode[NUM_NODES - 1].next = -1;
        firstFree = 0;

}

//- Definition of newNode()
template<typename ElementType>
int NodePool<ElementType>::allocate() {
    if (firstFree == NULL_VALUE)
        return NULL_VALUE;
    int index = firstFree;
    firstFree = arrNode[firstFree].next;
    return index;
}

//- Definition of deleteNode()
template<typename ElementType>
bool NodePool<ElementType>::deallocate(int index) {
    if (index < 0 || index >= NUM_NODES)
        return false;
    arrNode[index].next = firstFree;
    firstFree = index;
    return true;
}


//- Definition of getNodeData()
template<typename ElementType>
ElementType NodePool<ElementType>::getNodeData(int index) const {
    assert(index >= 0 && index < NUM_NODES);
    return  arrNode[index].data;
}

//- Definition of setNodeData()
template<typename ElementType>
void NodePool<ElementType>::setNodeData(int index,ElementType value){
    assert(index >= 0 && index < NUM_NODES);
    arrNode[index].data=value;
}

//- Definition of getNodeNext()
template<typename ElementType>
int NodePool<ElementType>::getNodeNext(int index) const {
    assert(index >= 0 && index < NUM_NODES);
    return  arrNode[index].next;
}
//- Definition of setNodeNext()
template<typename ElementType>
void NodePool<ElementType>::setNodeNext(int index , int nextIndex) {
    assert(index >= 0 && index < NUM_NODES);
    arrNode[index].next = nextIndex;
}

#endif
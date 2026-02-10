/*-- List.h ---------------------------------------------------------------

  This header file defines and implement the data type List for processing
  lists.
  Basic operations are:
     Constructor        Construct a List object
     Copy Constructor   Construct a List object as a copy of another List object
     Destructor         Destruct a List object
     size:              Return the size of the list
     isEmpty:           Check if list is empty
     isFull:            Check if list is full
     insertFront:       Insert an item at the beginning of a list
     insertAfter:       Insert an item after a given value
     insertAtPosition:  Insert an item at a given position
     deleteFirstOcc:    Remove the first occurence of an item
     deleteAllOcc:      Remove all the occurences of an item
     deleteAtPos:       Remove item at a given position
     clear:             Remove all items from the list
     contains:          Check if item is in the List
     getData:           Get the data of a Node in the List
     search:            Get the position for a specified element
     reverse:           Reverse the List
     updateValue:       Update the value at a given position of the List
     display:           Output the list
     <<:                Output operator
     =:                 Overloaded = opertator
-------------------------------------------------------------------------*/

#include <iostream>
using namespace std;

#include"NodePool.h"

#ifndef LIST_H
#define LIST_H

template<typename ElementType>
class ArrayBasedList
{
public:
 /******** Function Members ********/
    /***** Class constructor *****/
    ArrayBasedList();
    /*----------------------------------------------------------------------
     Construct a List object.

     Precondition:  None.
     Postcondition: An empty List object has been constructed;first has been
        set to NULL_VALUE to indicate empty list.
   -----------------------------------------------------------------------*/

   ArrayBasedList(const ArrayBasedList<ElementType>& originalList);
    /*----------------------------------------------------------------------
    Construct a List object as a copy of another List object.

    Precondition:  None.
    Postcondition: A new List object is constructed, which is a deep copy of
                 originalList.  All elements and their order are duplicated
                 in the new list. The new List object has its own NodePool.
    -----------------------------------------------------------------------*/

    /***** Class destructor *****/
    ~ArrayBasedList();
    /*----------------------------------------------------------------------
     Destruct a List object.

     Precondition:  A List object exists.
     Postcondition: The List object has been safely destroyed. Since dynamic
        memory is not used directly by this class, no explicit
        deallocation is necessary. This destructor exists to
        fulfill the Rule of Three..
   -----------------------------------------------------------------------*/


    /***** size operation *****/
    int size();
    /*----------------------------------------------------------------------
     Get The Number Of Elements In The List.

     Precondition: None.
     Postcondition: The number of elements currently stored in the list
         is returned. If the list is empty, 0 is returned.
   -----------------------------------------------------------------------*/

   /***** empty operation *****/
   bool isEmpty() const;
   /*----------------------------------------------------------------------
    Check if a list is empty.

    Precondition:  None.
    Postcondition: true is returned if the list is empty, false if not.
  -----------------------------------------------------------------------*/

   bool isFull();
  /*----------------------------------------------------------------------
   Check if a list is Full.

   Precondition:  None.
   Postcondition: true is returned if the list is Full, false if not.
  -----------------------------------------------------------------------*/

    /***** insert and delete *****/
    bool insertFront(const ElementType& value);
    /*----------------------------------------------------------------------
     Insert a value at the beginning of the list.

     Precondition: value is the value to be inserted; There is room to add new
        elements as long as there is a free node in the storage pool;
     Postcondition: item has been inserted at the beginning of the list.
    ----------------------------------------------------------------------*/

    bool insertAfter(const ElementType& target, const ElementType& value);
    /*----------------------------------------------------------------------
     Insert a new element after a specific target element.

     Precondition: value is the value to be inserted; Target is the element
        after which the value will be inserted. There is room to add new
        elements as long as there is a free node in the storage pool.
     Postcondition: A new element with the specified value is inserted
         into the list immediately after the target element. If no more room
         available, the operation returns false.
    ----------------------------------------------------------------------*/

    bool insertAtPosition(const int pos, const ElementType& value);
    /*----------------------------------------------------------------------
     Insert a value into the list at a given position.

     Precondition: value is the value to be inserted; There is room to add new
        elements as long as there is a free node in the storage pool.
     Postcondition: item has been inserted into the list at the position
         determined by pos (provided there is room).
    ----------------------------------------------------------------------*/

    bool deleteFirstOcc(const ElementType& value);
    /*----------------------------------------------------------------------
     Delete the first occurrence of a specific value in the list.

     Precondition: None.
     Postcondition: value is the value to be deleted; The first occurrence
        of the specified value is removed from the list and the node is
        returned to the Node Pool.
        If the value is not found, the operation returns false. If the
        list is empty, the operation also returns false.
   -----------------------------------------------------------------------*/
    bool deleteAllOcc(const ElementType& value);
    /*----------------------------------------------------------------------
     Delete the all the occurrences of a specific value in the list.

     Precondition: None.
     Postcondition: value is the value to be deleted;all the occurrences
        of the specified value are removed from the list and the nodes are
        returned to the Node Pool.
        If the value is not found, the operation returns false. If the
        list is empty, the operation also returns false.
   -----------------------------------------------------------------------*/
    bool deleteAtpos(int pos);
    /*----------------------------------------------------------------------
     Delete an element at a specific position in the list.

     Precondition: The list is not empty.
     Postcondition: The element at the specified position is removed
         from the list and the node is returned to the Node Pool.
         If the position is invalid, the operation returns false.
   -----------------------------------------------------------------------*/

    void clear();
    /*----------------------------------------------------------------------
     Remove all elements from the list.

     Precondition: None.
     Postcondition: All nodes in the list are removed, and the list is
         empty. All Nodes are returned to the pool.
   -----------------------------------------------------------------------*/

    bool contains(const ElementType& value);
    /*----------------------------------------------------------------------
     Check if the list contains a specific value.

     Precondition: None.
     Postcondition: Value is the value to be found; Returns true if the
        specified value is found in the list, false otherwise.
   -----------------------------------------------------------------------*/

    void reverse();
    /*----------------------------------------------------------------------
     Reverse the order of the elements in the list.

     Precondition: None.
     Postcondition: The List elements are in reversed order.
    ----------------------------------------------------------------------*/

    ElementType getData(int pos);
    /*----------------------------------------------------------------------
     Get the value at a specified position.

     Precondition: None.
     Postcondition: Item has been returned from the position determined
        by pos (provided pos is a legal position).
        If the element is not included, -1 is returned.
    ----------------------------------------------------------------------*/

    int search(const ElementType& value) const;
    /*----------------------------------------------------------------------
     Get the position for a specified element.

     Precondition: None.
     Postcondition: position has been returned from the list determined
        by element (provided element is included in the list).
    ----------------------------------------------------------------------*/

    /***** output *****/
    void display(ostream& out);
    /*----------------------------------------------------------------------
     Display a list.

     Precondition:  The ostream out is open.
     Postcondition: The list represented by this List object has been
         inserted into out.
   -----------------------------------------------------------------------*/

    ArrayBasedList<ElementType>& operator=(const ArrayBasedList<ElementType>& rightHandSide);
    /*----------------------------------------------------------------------
    Assign one List object to another.

    Precondition:  None.
    Postcondition: The current List object is modified to be a deep copy of
        rightHandSide.  Any existing elements in the current list
        are removed, and the elements and their order from
        rightHandSide are copied. Self-assignment is prevented.
        Returns a reference to the modified List object.
-----------------------------------------------------------------------*/


private:
/******** Data Members ********/
    NodePool<ElementType> pool;  // pool to manage nodes for the list
    int myFirst;                   // index of first node in pool (head of list)

};  //--- end of List class

//- Definition of class constructor
template<typename ElementType>
ArrayBasedList<ElementType>::ArrayBasedList() {
    myFirst = NULL_VALUE;
}

//- Definition of class constructor
template<typename ElementType>
ArrayBasedList<ElementType>::~ArrayBasedList() {
    clear();
}

//- Definition of copy constructor
template<typename ElementType>
ArrayBasedList<ElementType>::ArrayBasedList(const ArrayBasedList<ElementType>& originalList) {
    pool = NodePool<ElementType>();
    myFirst = NULL_VALUE;
    int origPtr = originalList.myFirst;
    int newPtr = myFirst;

    while (origPtr != NULL_VALUE) {
        int newIndex = pool.allocate();
        pool.setNodeData(newIndex,originalList.pool.getNodeData(origPtr));
        pool.setNodeNext(newIndex,NULL_VALUE);

        if (myFirst == NULL_VALUE) {
            myFirst = newIndex;
        } else {
            pool.setNodeNext(newPtr,newIndex);
        }

        newPtr = newIndex;
        origPtr = originalList.pool.getNodeNext(origPtr);
    }
}

//- Definition of insertFront()
template<typename ElementType>
bool ArrayBasedList<ElementType>::insertFront(const ElementType& value) {
    int index = pool.allocate();
    if (index == -1)
        return false;
    pool.setNodeData(index,value);
    pool.setNodeNext(index,myFirst);
    myFirst = index;
    return true;
}

//- Definition of insertAfter()
template<typename ElementType>
bool ArrayBasedList<ElementType>::insertAfter(const ElementType& target, const ElementType& value) {
    int current = myFirst;
    while (current != NULL_VALUE) {
        if (pool.getNodeData(current) == target) {
            int index = pool.allocate();
            if (index == -1)
                return false;
            pool.setNodeData(index,value);
            pool.setNodeNext(index, pool.getNodeNext(current));
            pool.setNodeNext(current,index);
            return true;
        }
        current = pool.getNodeNext(current);
    }
    return false;
}

//- Definition of deleteFirstOcc()
template<typename ElementType>
bool ArrayBasedList<ElementType>::deleteFirstOcc(const ElementType& value) {
    if (myFirst == NULL_VALUE)
        return false;

    if (pool.getNodeData(myFirst) == value) {
        int temp = myFirst;
        myFirst = pool.getNodeNext(myFirst);
        pool.deallocate(temp);
        return true;
    }

    int current = myFirst;
    while (pool.getNodeNext(current) != NULL_VALUE) {
        int next = pool.getNodeNext(current);
        if (pool.getNodeData(next) == value) {
            pool.setNodeNext(current,pool.getNodeNext(next));
            pool.deallocate(next);
            return true;
        }
        current = next;
    }
    return false;
}

//- Definition of deleteAllOcc()
template <typename ElementType>
bool ArrayBasedList<ElementType>::deleteAllOcc(const ElementType& value) {
    bool found = false;
    if (myFirst == NULL_VALUE)
        return false;

    while (myFirst != NULL_VALUE && pool.getNodeData(myFirst) == value) {
        int temp = myFirst;
        myFirst = pool.getNodeNext(myFirst);
        pool.deallocate(temp);
        found = true;
    }
    int index = myFirst;
    while (index != NULL_VALUE) {
        int nextIndex = pool.getNodeNext(index);
        if (nextIndex != NULL_VALUE && pool.getNodeData(nextIndex) == value)
         {
            pool.setNodeNext(index, pool.getNodeNext(nextIndex));
            pool.deallocate(nextIndex);
            found = true;
        }
        else {
            index = nextIndex;
        }
    }

    return found;
}

//- Definition of deleteAtpos()
template<typename ElementType>
bool ArrayBasedList<ElementType>::deleteAtpos(int pos) {
    if (myFirst == NULL_VALUE)
        return false;

    if (pos == 1) {
        int temp = myFirst;
        myFirst = pool.getNodeNext(myFirst);
        pool.deallocate(temp);
        return true;
    }

    int current = myFirst;
    for (int i = 1; i < pos - 1; i++) {
        current = pool.getNodeNext(current);
    }

    int temp = pool.getNodeNext(current);
    if (temp == NULL_VALUE) return false;

    pool.setNodeNext(current,pool.getNodeNext(temp));
    pool.deallocate(temp);
    return true;
}

//- Definition of contains()
template<typename ElementType>
bool ArrayBasedList<ElementType>::contains(const ElementType& value) {
    int current = myFirst;
    while (current != NULL_VALUE) {
        if (pool.getNodeData(current) == value)
            return true;
        current = pool.getNodeNext(current);
    }
    return false;
}

//- Definition of isEmpty()
template<typename ElementType>
bool ArrayBasedList<ElementType>::isEmpty() const {
    return (myFirst == NULL_VALUE);
}


//- Definition of size()
template<typename ElementType>
int ArrayBasedList<ElementType>::size(){
    int current = myFirst;
    int count = 0;
    while (current != NULL_VALUE) {
        count++;
        current = pool.getNodeNext(current);
    }
    return count;
}

//- Definition of isFull()
template<typename ElementType>
bool ArrayBasedList<ElementType>::isFull(){
    return (size() == NUM_NODES);
}


//- Definition of clear()
template<typename ElementType>
void ArrayBasedList<ElementType>::clear() {
    int current = myFirst;
    while (current != NULL_VALUE) {
        int next = pool.getNodeNext(current);
        pool.deallocate(current);
        current = next;
    }
    myFirst = NULL_VALUE;
}

//- Definition of display()
template<typename ElementType>
void ArrayBasedList<ElementType>::display(ostream& out) {
    int current = myFirst;
    while (current != NULL_VALUE) {
        out << pool.getNodeData(current) << " ";
        current = pool.getNodeNext(current);
    }
    out << endl;
}

//- Definition of reverse()
template<typename ElementType>
void ArrayBasedList<ElementType>::reverse() {
    int prev = NULL_VALUE;
    int current = myFirst;
    while (current != NULL_VALUE) {
        int next = pool.getNodeNext(current);
        pool.setNodeNext(current,prev);
        prev = current;
        current = next;
    }
    myFirst = prev;
}

//- Definition of insertAtPosition()
template<typename ElementType>
bool ArrayBasedList<ElementType>::insertAtPosition
(const int pos, const ElementType& value) {
    if (pos == 1)
        return insertFront(value);

    int index = pool.allocate();
    if (index == -1)
        return false;

    int current = myFirst;
    for (int i = 1; i < pos - 1; i++) {
        current = pool.getNodeNext(current);
    }

    pool.setNodeData(index,value);
    pool.setNodeNext(index,pool.getNodeNext(current));
    pool.setNodeNext(current,index);
    return true;
}

//- Definition of getData()
template <typename ElementType>
ElementType ArrayBasedList<ElementType>::getData(int pos) {
    int current = myFirst;
    int index = 1;

    while (current != NULL_VALUE && index < pos) {
        current = pool.getNodeNext(current);
        index++;
    }

    if (current != NULL_VALUE && index == pos) {
        return pool.getNodeData(current);
    }

   exit(1);
}

//- Definition of search()
template<typename ElementType>
int ArrayBasedList<ElementType>::search(const ElementType& value) const {
    int current = myFirst;
    int position = 1;

    while (current != NULL_VALUE) {
        if (pool.getNodeData(current) == value) {
            return position;  // Found
        }
        current = pool.getNodeNext(current);
        position++;
    }
    return -1; // Not found
}

//- Definition of output operator
template <typename ElementType>
ostream& operator<<(ostream& out, ArrayBasedList<ElementType>& aList) {
    aList.display(out);
    return out;
}


//- Definition of = operator
template<typename ElementType>
ArrayBasedList<ElementType>& ArrayBasedList<ElementType>::operator=(const ArrayBasedList<ElementType>& rightHandSide) {
    if (this != &rightHandSide) {
        clear();
        myFirst = NULL_VALUE;
        int origPtr = rightHandSide.myFirst;
        int newPtr = NULL_VALUE;

        while (origPtr != NULL_VALUE) {
            int newIndex = pool.allocate();
            pool.setNodeData(newIndex,rightHandSide.pool.getNodeData(origPtr));
            pool.setNodeNext(newIndex,NULL_VALUE);

            if (myFirst == NULL_VALUE) {
                myFirst = newIndex;
            } else {
                pool.setNodeNext(newPtr,newIndex);
            }

            newPtr = newIndex;
            origPtr = rightHandSide.pool.getNodeNext(origPtr);
        }
    }
    return *this;
}

#endif

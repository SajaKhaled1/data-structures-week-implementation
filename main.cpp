// #include "Array/Dynamic-Arrays.h"
// #include "Link List/Single-Linkedlist.h"
// #include "Stack/Stack-Using-Array.h"
// #include "Stack/Stack-Using-LinkedList.h"
// #include "Queue/Queue-Using-Array.h"
// #include "Queue/Queue-Using-LinkedList.h"
// #include "Link List/Doubly-LinkedList.h"
// #include "Link List/Circular-LinkedList.h"
// #include "Tree/Binary-Tree.h"
// #include "Tree/Binary-Search-Tree.h"
// #include "Hash Table With Collision/Hash-Table-Separate-Chaining.h"
// #include "Hash Table With Collision/Hash-Table-Open-Addressing.h"
// #include "Heap/Min-Heap.h"
// #include "Graph/Graph-AdjacencyList.h"
// #include "Graph/GraphTraversal(BFS&DFS).h"
// #include "Trie/Trie.h"
// #include "Disjoint Set Union/Union-Find.h"

main()
{
    /*
    cout << "********** Dynamic Array **********\n";
        DynamicArray<int> dynArr(5);
        dynArr.add(10);
        dynArr.add(20);
        dynArr.add(30);
        dynArr.print();
        dynArr.removeAt(1);
        dynArr.print();
        */

    /*
    cout << "********** Single Linked List **********\n";
        SingleLinkedlist<int> sll;
        sll.insertAtHead(20);
        sll.insertAtTail(25);
        sll.insertAtTail(30);
        sll.print();
        sll.deleteAtHead();
        sll.print();
        sll.deleteValue(30);
        sll.print();
        cout << "First element: " << sll.getFirst() << endl;
        cout << "Last element: " << sll.getLast() << endl;
        */

    /*
    cout << "********** Doubly Linked List **********\n";
        DoublyLinkedList<int> dll;
        dll.addFirst(2);
        dll.addLast(6);
        dll.addLast(15);
        dll.print();

        dll.removeFirst();
        dll.print();

        dll.removeLast();
        dll.print();

        cout << "Contains 2? " << (dll.contains(2) ? "Yes" : "No") << endl;
        cout << "Index of 6: " << dll.indexOf(6) << endl;
        */
    /*
    cout << "********** Circular Linked List **********\n";
        CircularLinkedList<int> cll;
        cll.insertAtFirst(1);
        cll.insertAtEnd(2);
        cll.insertAtPosition(7, 2);
        cll.print();

        cll.deleteFromFirst();
        cll.print();

        cll.deleteByKey(2);
        cll.print();
        */
    /*
    cout << "********** Stack Using Array **********\n";
     StackUsingArray<int> stackArr(5);
     stackArr.push(10);
     stackArr.push(20);
     stackArr.push(30);
     stackArr.printStack();

     cout << "Top element: " << stackArr.peek() << endl;
     cout << "Pop element: " << stackArr.pop() << endl;
     stackArr.printStack();

     cout << "Is stack empty? " << (stackArr.isEmpty() ? "Yes" : "No") << endl;
     cout << "Stack size: " << stackArr.getSize() << endl;
     cout << endl;
     */
    /*
     cout << "********** Stack Using Linked List **********\n";
        StackUsingLinkList<int> stackLL;
        stackLL.push(100);
        stackLL.push(200);
        stackLL.push(300);
        stackLL.printStack();

        cout << "Top element: " << stackLL.peek() << endl; /
        cout << "Pop element: " << stackLL.pop() << endl;
        stackLL.printStack();

        cout << "Is stack empty? " << (stackLL.isEmpty() ? "Yes" : "No") << endl;
        cout << "Stack size: " << stackLL.getSize() << endl;

        stackLL.clear();
        stackLL.printStack();
        */

    /*
    cout << "********** Queue Using Array **********\n";
        QueueUsingArray<int> queueArr(5);
        queueArr.offer(10);
        queueArr.offer(20);
        queueArr.offer(30);
        queueArr.printQueue();

        cout << "Front element: " << queueArr.peek() << endl;
        cout << "Rear element: " << queueArr.peekLast() << endl;
        cout << "Poll element: " << queueArr.poll() << endl;
        queueArr.printQueue();
        cout << "Queue size: " << queueArr.getSize() << endl;
        cout << endl;
        */
    /*
        cout << "********** Queue Using Linked List **********\n";
        QueueUsingLinkList<int> queueLL;
        queueLL.offer(100);
        queueLL.offer(200);
        queueLL.offer(300);
        queueLL.print();

        cout << "Front element: " << queueLL.peek() << endl;
        cout << "Rear element: " << queueLL.getLast() << endl;
        cout << "Poll element: " << queueLL.poll() << endl;
        queueLL.print();
        cout << "Queue size: " << queueLL.getSize() << endl;
        queueLL.removeLast();
        queueLL.print();
        queueLL.clear();
        queueLL.print();
        cout << endl;
        */
    /*
    cout << "********** Binary Tree **********\n";
        BinaryTree<int> bt;
        bt.insertNode(50);
        bt.insertNode(30);
        bt.insertNode(70);
        bt.insertNode(20);
        bt.insertNode(40);
        bt.insertNode(60);
        bt.insertNode(80);

        cout << "Inorder traversal: ";
        bt.inorder();
        cout << "Preorder traversal: ";
        bt.preorder();
        cout << "Postorder traversal: ";
        bt.postorder();
        cout << endl;
        */

    /*
    cout << "********** Binary Search Tree **********\n";
        BinarySearchTree<int> bst;
        bst.add(50);
        bst.add(30);
        bst.add(70);
        bst.add(20);
        bst.add(40);
        bst.add(60);
        bst.add(80);

        cout << "Inorder traversal: ";
        bst.inorder();
        cout << "Preorder traversal: ";
        bst.preorder();
        cout << "Postorder traversal: ";
        bst.postorder();

        cout << "Contains 40? " << (bst.contains(40) ? "Yes" : "No") << endl;
        cout << "Contains 90? " << (bst.contains(90) ? "Yes" : "No") << endl;

        bst.remove(70);
        cout << "Inorder after removing 70: ";
        bst.inorder();
    */

    /*
     cout << "********** Hash Table Open Addressing **********\n";
        HashTableOpenAddr<string> htOA(5);
        htOA.insert(1, "One"); htOA.insert(5, "Five");
        htOA.print();
        htOA.remove(1);
        htOA.print();
    cout << endl;
    */
    /*
        cout << "********** Hash Table Separate Chaining **********\n";
        HashTable<string> htSC;
        htSC.insert(1, "One"); htSC.insert(23, "TwentyThree");
        htSC.print();
        htSC.remove(1);
        htSC.print();
        */

    /*
     cout << "********** Min Heap **********\n";
        MinHeap<int> heap;
        heap.insertNode(10);
        heap.insertNode(5);
        heap.insertNode(20);
        heap.printHeap();
        cout << "Extract min: " << heap.extractMin() << endl;
        heap.printHeap();
        */
    /*
    cout << "********** Graph **********\n";
    Graph<int> g(5);
    g.addEdge(0,1);
    g.addEdge(0,2);
    g.addEdge(1,3);
    g.addEdge(3,4);
    g.print();
    */
    /*
        cout << "********** Graph Traversal **********\n";
        vector<int> bfsRes = GraphTraversal<int>::BFS(0, g.getAdjList());
        cout << "BFS: "; for(int x:bfsRes) cout << x << " "; cout << endl;
        vector<int> dfsRes = GraphTraversal<int>::DFS(g.getAdjList(), 0);
        cout << "DFS: "; for(int x:dfsRes) cout << x << " "; cout << endl;
        */
    /*
        cout << "********** Trie **********\n";
        Trie trie;
        trie.insert("apple"); trie.insert("app");
        cout << "Search 'app': " << (trie.search("app") ? "Yes" : "No") << endl;
        trie.print();
        */

    /*
    cout << "********** Union Find **********\n";
      UnionFind uf(5);
      uf.unite(0,1); uf.unite(1,2);
      cout << "Find 0: " << uf.find(0) << ", Find 2: " << uf.find(2) << endl;
    */

    return 0;
}

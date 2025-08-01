#include <iostream>
#include "Hash.h"
#include "Node.h"

using namespace std;

int main() {

    Hash<int, int> hash;
    hash.insert(1, 10);
    hash.insert(2, 22);
    hash.display();
    hash.insert(3, 33);
    hash.display();
    hash.insert(35, 33);
    hash.insert(4, 40);
    hash.display();
    hash.insert(6, 6);
    hash.insert(7, 7);
    hash.remove(13);
    hash.insert(89, 90);
    hash.insert(10, 10);
    hash.insert(5, 55555);
    hash.display();

    hash.remove(9);
    Node<int, int>* node = hash.search(5);
    if(node != nullptr) {
        cout << "data : " << node->data << " at key : " << node->key << endl;
    }
    hash.remove(2);
    hash.insert(121, 121);
    hash.display();

    Hash<int, int> hash2 = hash;
    cout << "hash2" << endl;
    hash2.display();
    hash2.remove(121);
    hash2.remove(55);
    hash2.remove(1);
    hash2.remove(2);
    hash2.remove(4);
    hash2.remove(7);
    cout << "\nhash2 : \n ";
    hash2.display();
    cout << "\nhash : \n ";
    hash.display();
    return 0;
}
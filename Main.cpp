#include <iostream>
#include "Hash.h"
#include "Node.h"

using namespace std;

int main() {

    Hash<int, int> hash;
    hash.insert(1, 10);
    hash.insert(2, 22);
    hash.insert(3, 33);
    hash.insert(4, 252);
    hash.display();
    hash.insert(3, 33);
    hash.insert(4, 40);
    hash.display();
    hash.insert(55, 55);
    hash.insert(105, 105);
    hash.insert(6, 6);
    hash.insert(7, 7);
    hash.remove(13);
    hash.insert(707, 724813);
    hash.insert(9, 9131);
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
    return 0;
}
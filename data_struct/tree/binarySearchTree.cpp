#include<iostream>
using namespace std;

// binary search tree node structure

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

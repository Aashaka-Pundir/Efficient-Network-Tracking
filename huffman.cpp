#include "huffman.h"
void Huffman::printCodes(Node* root, string code)
{
    if(root == NULL)
        return;

    if(root->data != '$')
    {
        cout << root->data << " : " << code << endl;
    }

    printCodes(root->left, code + "0");
    printCodes(root->right, code + "1");
}
void Huffman::buildHuffman(vector<char> chars, vector<int> freq)
{
    priority_queue<Node*, vector<Node*>, compare> pq;

    for(int i = 0; i < chars.size(); i++)
    {
        pq.push(new Node(chars[i], freq[i]));
    }
    while(pq.size() > 1)
    {
        Node* left = pq.top();
        pq.pop();

        Node* right = pq.top();
        pq.pop();

        Node* newNode = new Node('$', left->freq + right->freq);
        newNode->left = left;
        newNode->right = right;

        pq.push(newNode);
    }

    cout << "\nHuffman Codes:\n";
    printCodes(pq.top(), "");
}

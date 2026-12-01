// HYPOTHESIS: tree and node layouts are inferred; original class names are unknown.
struct Node_004c6dc1 {
    Node_004c6dc1* left;
    Node_004c6dc1* parent;
    Node_004c6dc1* right;
};
class Tree_004c6dc1 {
public:
    void* unused;
    Node_004c6dc1* head;
    Node_004c6dc1* nil;
    void fn_004c6f08(Node_004c6dc1* node);
};

// FUNCTION: STARFLEETOP 0x004c6f08
void Tree_004c6dc1::fn_004c6f08(Node_004c6dc1* node)
{
    Node_004c6dc1* current = node;
    if (node != nil) {
        do {
            fn_004c6f08(current->right);
            current = current->left;
            operator delete(node);
            node = current;
        } while (current != nil);
    }
}

#include <new>

// HYPOTHESIS: tree links and sentinel inferred from the cleanup routine.
struct fn_004d1fcf_node {
    fn_004d1fcf_node *left;
    fn_004d1fcf_node *parent;
    fn_004d1fcf_node *right;
};
struct fn_004d1fcf_owner {
    void *m00;
    fn_004d1fcf_node *m04;
    fn_004d1fcf_node *m08;
    void fn_004d1fcf(fn_004d1fcf_node *node);
};

// FUNCTION: STARFLEETOP 0x004d1fcf
void fn_004d1fcf_owner::fn_004d1fcf(fn_004d1fcf_node *node)
{
    while (node != m08) {
        fn_004d1fcf(node->right);
        fn_004d1fcf_node *next = node->left;
        operator delete(node);
        node = next;
    }
}

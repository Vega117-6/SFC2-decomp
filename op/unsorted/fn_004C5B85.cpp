struct BindingNode { BindingNode *next; int key; int modifier1; int modifier2; int action; int argument; BindingNode(int k, int a, int m2, int m1, int arg) { key = k; action = a; modifier2 = m2; modifier1 = m1; argument = arg; } }; class InputBindings { public: BindingNode *first; BindingNode *second; BindingNode *third; bool active; void fn_004c5bdd(); InputBindings *fn_004c5b85(); BindingNode *fn_004c5d5f(int, int); BindingNode *fn_004c5d80(int, int, int); void fn_004c5dbf(BindingNode *); void fn_004c5cdf(int, int, int); void fn_004c5d08(int, int); void fn_004c5b95(); bool fn_004c5be8(int, int, int, int, int); bool fn_004c5ebf(int, int, int, int, int); };

// FUNCTION: STARFLEETOP 0x004c5bdd
void InputBindings::fn_004c5bdd()
{
    active = !active;
}

// FUNCTION: STARFLEETOP 0x004c5b85
InputBindings *InputBindings::fn_004c5b85()
{
    first = 0;
    second = 0;
    third = 0;
    active = false;
    return this;
}

// FUNCTION: STARFLEETOP 0x004c5d5f
BindingNode *InputBindings::fn_004c5d5f(int action, int argument)
{
    BindingNode *node = first;
    while (node) {
        if (node->action == action && node->argument == argument)
            return node;
        node = node->next;
    }
    return 0;
}

// FUNCTION: STARFLEETOP 0x004c5d80
BindingNode *InputBindings::fn_004c5d80(int key, int modifier2, int modifier1)
{
    BindingNode *node = first;
    while (node) {
        if (node->key == key && (!modifier1 || node->modifier1 == modifier1 || !node->modifier1) && (!modifier2 || node->modifier2 == modifier2 || !node->modifier2))
            return node;
        node = node->next;
    }
    return 0;
}

// FUNCTION: STARFLEETOP 0x004c5dbf
void InputBindings::fn_004c5dbf(BindingNode *node)
{
    if (node) {
        BindingNode *current = first;
        if (node == current) {
            first = current->next;
            delete node;
        } else {
            while (current) {
                if (node == current->next) {
                    current->next = node->next;
                    delete node;
                }
                current = current->next;
            }
        }
    }
}

// FUNCTION: STARFLEETOP 0x004c5cdf
void InputBindings::fn_004c5cdf(int key, int modifier2, int modifier1)
{
    BindingNode *node;
    while ((node = fn_004c5d80(key, modifier2, modifier1)) != 0)
        fn_004c5dbf(node);
}

// FUNCTION: STARFLEETOP 0x004c5d08
void InputBindings::fn_004c5d08(int action, int argument)
{
    BindingNode *node;
    while ((node = fn_004c5d5f(action, argument)) != 0) {
        fn_004c5dbf(node);
        argument = 0;
    }
}

// FUNCTION: STARFLEETOP 0x004c5b95
void InputBindings::fn_004c5b95()
{
    BindingNode *node = first;
    while (node) { BindingNode *next = node->next; delete node; node = next; }
    node = second;
    while (node) { BindingNode *next = node->next; delete node; node = next; }
    node = third;
    while (node) { BindingNode *next = node->next; delete node; node = next; }
}

// FUNCTION: STARFLEETOP 0x004c5be8
bool InputBindings::fn_004c5be8(int key, int action, int modifier2, int modifier1, int argument)
{
    BindingNode *node = new BindingNode(key, action, modifier2, modifier1, argument);
    if (!node) return false;
    node->next = second;
    second = node;
    return true;
}

// FUNCTION: STARFLEETOP 0x004c5ebf
bool InputBindings::fn_004c5ebf(int key, int action, int modifier2, int modifier1, int argument)
{
    BindingNode *node = new BindingNode(key, action, modifier2, modifier1, argument);
    if (!node) return false;
    node->next = third;
    third = node;
    return true;
}

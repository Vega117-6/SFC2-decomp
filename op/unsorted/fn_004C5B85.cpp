class InputBindings { public: void *first; void *second; void *third; bool active; void fn_004c5bdd(); };

// FUNCTION: STARFLEETOP 0x004c5bdd
void InputBindings::fn_004c5bdd()
{
    active = !active;
}

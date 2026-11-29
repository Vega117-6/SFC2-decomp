class InputBindings { public: void *first; void *second; void *third; bool active; void fn_004c5bdd(); InputBindings *fn_004c5b85(); };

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

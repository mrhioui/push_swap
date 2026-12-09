# push_swap

## the current push.c fixes these things:

- push_stack now moves the top node from the source list to the destination instead of overwriting a value.
- It updates both next and prev links, including when the destination is empty.
- pa moves B → A; pb moves A → B.
- Both wrappers return without printing or counting when their source stack is empty.
- The wrappers now update the corresponding benchmark counters.


## the current swap.c adds a t_bench *bench parameter to sa, sb, and ss, and updates their counters.

The swap behavior itself is not fixed yet:

- swapStack still crashes on a one-node stack because it dereferences next.
- It swaps value but not rank, so those can become mismatched.
- The wrappers still print and count even when no swap happens.



#ifndef BRIC_PALETTE_REGISTRY
#define BRIC_PALETTE_REGISTRY

typedef struct {
    void *buff_start;
} BRIC_pal_registry;

void BRIC_pr_init(BRIC_pal_registry *pr, void *addr_start);

#endif

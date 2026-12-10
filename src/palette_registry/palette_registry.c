#include "BRIC/BRIC_palette_registry.h"

void BRIC_pr_init(BRIC_pal_registry *pr, void *addr_start) {
   pr->buff_start = addr_start; 
}

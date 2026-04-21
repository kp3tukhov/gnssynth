
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

#include "core/params.h"
#include "core/types.h"
#include "core/rcv.h"


RF_channel_t *new_rf_ch(
    double f_adc,
    double f_bw,
    double f_lo,
    int iq,
    int buffsize
) {
    RF_channel_t *rf_ch = (RF_channel_t *)calloc(sizeof(RF_channel_t), 1);
    if (!rf_ch) {
        fprintf(stderr, "Failed to allocate RF channel\n");
        return NULL;
    }

    rf_ch->f_adc = f_adc;
    rf_ch->f_bw = f_bw;
    rf_ch->f_lo = f_lo;
    rf_ch->iq = iq;

    rf_ch->buffsize = buffsize;
    rf_ch->buffer = (uint8_t *)malloc(sizeof(uint8_t)*buffsize);
    if (!rf_ch->buffer) {
        fprintf(stderr, "Failed to allocate RF channel buffer\n");
        free(rf_ch);
        return NULL;
    }

    return rf_ch;
}

void free_rf_ch(RF_channel_t *rf_ch) {
    if (!rf_ch) return;

    if (rf_ch->buffer) free(rf_ch->buffer);

    free(rf_ch);
}
#ifndef CORE_RCV_H
#define CORE_RCV_H

#ifdef __cplusplus
extern "C" {
#endif

/*
 * Allocate an RF channel and its raw IQ sample buffer
 * Fills in front-end parameters; the buffer is sized for buffsize bytes of uint8_t samples
 *
 * Parameters:
 *   f_adc    - ADC sample rate (Hz)
 *   f_bw     - RF filter bandwidth (Hz)
 *   f_lo     - Local oscillator frequency (Hz)
 *   iq       - IQ mode flag (nonzero = IQ, zero = I-only)
 *   buffsize - Sample buffer length in bytes
 */
RF_channel_t *new_rf_ch(
    double f_adc,
    double f_bw,
    double f_lo,
    int iq,
    int buffsize
);

/*
 * Free an RF channel allocated by new_rf_ch
 * Releases the sample buffer and the channel structure
 *
 * Parameters:
 *   rf_ch - RF channel to free (no-op if NULL)
 */
void free_rf_ch(RF_channel_t *rf_ch);

#ifdef __cplusplus
}
#endif

#endif /* CORE_RCV_H */
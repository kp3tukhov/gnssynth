#ifndef PARAMS_H
#define PARAMS_H

#define M_PI 3.14159265358979323846


/* 
 * ============================================================================
 * GPS SATELLITES L1CA
 * ============================================================================
 */
#define G_L1CA_CLEN 1023      // Number of chips in GPS L1CA code
#define G_L1CA_CRATE 1.023e6  // Chip rate GPS L1CA (Hz)
#define G_L1_CARR 1575.420e6  // Carrier frequency GPS L1 (Hz)

#define MAX_SATS 37            // Maximum PRN number (1-37)


/*
 * ============================================================================
 * RECEIVER FRONTEND
 * ============================================================================
 */

// Default receiver settings configuration file
#define RECV_CONFIG_FILE "recv.cfg"

#define RECV_F_ADC 8.0e6       // ADC sampling rate (Hz)
#define RECV_F_BW  2.5e6       // RF filter bandwidth (Hz)
#define RECV_F_LO  1573.420e6  // Local oscillator frequency (Hz)


#endif /* PARAMS_H */

/*
 * Data Type Definitions for GPS Signal Processing
 *
 * This header defines core data structures used throughout the GPS
 * signal processing pipeline, including satellite channels, receiver
 * configuration, and correlator data types
 * 
 */

#ifndef CORE_TYPES_H
#define CORE_TYPES_H

#include <stdint.h>
#include <stddef.h>

#include "params.h"

/*
 * ============================================================================
 * GENERAL
 * ============================================================================
 */

// Correlation device
typedef enum {
    DEVICE_CPU = 1,          // CPU correlation pipeline
    DEVICE_GPU,              // GPU correlation pipeline
} device_t;

// Satellite system
typedef enum {
    SYS_GPS = 1,
} sys_t;

// Signal type
typedef enum {
    SIG_L1CA = 1,
} sig_t;



/*
 * ============================================================================
 * RECEIVER FRONTEND
 * ============================================================================
 */

// Receiver RF channel configuration structure
typedef struct {
    double f_adc;   // Sampling rate (Hz)
    double f_bw;    // Filter bandwidth (Hz)
    double f_lo;    // Local oscillator frequency (Hz)
    int iq;         // IQ mode flag (1=IQ 0=I)

    uint8_t *buffer;                        // Buffer for raw data
    int buffsize;                           // Size of buffer

} RF_channel_t;


/*
 * ============================================================================
 * FORWARD DECLARATIONS
 * ============================================================================
 */

typedef struct satellite_channel_block satellite_channel_block_t;


/*
 * ============================================================================
 * SATELLITE
 * ============================================================================
 */

// Satellite channel parameters
typedef struct {
    sys_t sys;                      // Satellite system identifier
    sig_t sig;                      // Signal identifier
    int prn;                        // PRN number
    
    double fdoppler;                // Doppler frequency shift (Hz)
    double code_phase_start_chips;  // Initial code phase (chips)
    double carrier_phase_start_rad; // Initial carrier phase (radians)
    double cn0_db_hz;               // Carrier-to-noise density ratio (dB-Hz)
    int active;                     // Active channel flag


    const int8_t *code;
    int code_len;
} satellite_channel_t;


#endif /* CORE_TYPES_H */

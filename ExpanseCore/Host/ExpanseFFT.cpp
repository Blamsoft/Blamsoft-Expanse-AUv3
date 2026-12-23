// Portable real FFT with Reason Jukebox packing:
//   [0] DC, [1] Nyquist, then interleaved real/imag for bins 1 .. N/2-1.
// Forward is unnormalized. Inverse divides by N so a round trip is identity.
#include "ExpanseHost.h"

#include <math.h>
#include <stdlib.h>
#include <string.h>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

static void fft_complex(TJBox_Float32 *re, TJBox_Float32 *im, int n, int inverse) {
    int j = 0;
    for (int i = 1; i < n; i++) {
        int bit = n >> 1;
        for (; j & bit; bit >>= 1) {
            j ^= bit;
        }
        j ^= bit;
        if (i < j) {
            TJBox_Float32 tr = re[i]; re[i] = re[j]; re[j] = tr;
            TJBox_Float32 ti = im[i]; im[i] = im[j]; im[j] = ti;
        }
    }
    for (int len = 2; len <= n; len <<= 1) {
        double ang = (inverse ? 2.0 : -2.0) * M_PI / (double)len;
        TJBox_Float32 wlen_re = (TJBox_Float32)cos(ang);
        TJBox_Float32 wlen_im = (TJBox_Float32)sin(ang);
        for (int i = 0; i < n; i += len) {
            TJBox_Float32 wr = 1.0f;
            TJBox_Float32 wi = 0.0f;
            for (int k = 0; k < len / 2; k++) {
                int u = i + k;
                int v = i + k + len / 2;
                TJBox_Float32 vr = re[v] * wr - im[v] * wi;
                TJBox_Float32 vi = re[v] * wi + im[v] * wr;
                re[v] = re[u] - vr;
                im[v] = im[u] - vi;
                re[u] += vr;
                im[u] += vi;
                TJBox_Float32 next_wr = wr * wlen_re - wi * wlen_im;
                wi = wr * wlen_im + wi * wlen_re;
                wr = next_wr;
            }
        }
    }
}

void JBox_FFTRealForward(TJBox_UInt32 order, TJBox_Float32 *data) {
    int n = 1 << order;
    TJBox_Float32 *re = (TJBox_Float32 *)malloc((size_t)n * sizeof(TJBox_Float32));
    TJBox_Float32 *im = (TJBox_Float32 *)malloc((size_t)n * sizeof(TJBox_Float32));
    if (!re || !im) {
        free(re);
        free(im);
        return;
    }
    for (int i = 0; i < n; i++) {
        re[i] = data[i];
        im[i] = 0.0f;
    }
    fft_complex(re, im, n, 0);
    data[0] = re[0];
    data[1] = re[n / 2];
    for (int k = 1; k < n / 2; k++) {
        data[2 * k] = re[k];
        data[2 * k + 1] = im[k];
    }
    free(re);
    free(im);
}

void JBox_FFTRealInverse(TJBox_UInt32 order, TJBox_Float32 *data) {
    int n = 1 << order;
    TJBox_Float32 *re = (TJBox_Float32 *)malloc((size_t)n * sizeof(TJBox_Float32));
    TJBox_Float32 *im = (TJBox_Float32 *)malloc((size_t)n * sizeof(TJBox_Float32));
    if (!re || !im) {
        free(re);
        free(im);
        return;
    }
    re[0] = data[0];
    im[0] = 0.0f;
    re[n / 2] = data[1];
    im[n / 2] = 0.0f;
    for (int k = 1; k < n / 2; k++) {
        re[k] = data[2 * k];
        im[k] = data[2 * k + 1];
        re[n - k] = data[2 * k];
        im[n - k] = -data[2 * k + 1];
    }
    fft_complex(re, im, n, 1);
    TJBox_Float32 scale = 1.0f / (TJBox_Float32)n;
    for (int i = 0; i < n; i++) {
        data[i] = re[i] * scale;
    }
    free(re);
    free(im);
}

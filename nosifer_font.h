#ifndef NOSIFER_FONT_H
#define NOSIFER_FONT_H

// ═══════════════════════════════════════════════════════════════════════════
// Title font — bold grotesk, DEDSEC re-theme
// Swapped out the original dripping-blood "Nosifer" horror display font for
// a clean bold sans: reads like a hacker-collective terminal mark instead of
// a horror-movie poster. Symbol names are kept identical to the originals
// (Nosifer_Regular10pt7b / 12pt7b / 18pt7b) so every drawGlitchText() call
// site across the whole project (~40+ screens) keeps compiling unmodified —
// only the typeface they point at changed.
// Fonts are GNU FreeFont derivatives bundled with TFT_eSPI/Adafruit-GFX
// (OFL licensed) — no new assets to ship.
// ═══════════════════════════════════════════════════════════════════════════

#include <TFT_eSPI.h>
#include <Fonts/GFXFF/FreeSansBold9pt7b.h>
#include <Fonts/GFXFF/FreeSansBold12pt7b.h>
#include <Fonts/GFXFF/FreeSansBold18pt7b.h>

#define Nosifer_Regular10pt7b FreeSansBold9pt7b   // module/screen titles (~40 call sites)
#define Nosifer_Regular12pt7b FreeSansBold12pt7b  // subtitles / mode titles
#define Nosifer_Regular18pt7b FreeSansBold18pt7b  // big boot splash title

#endif // NOSIFER_FONT_H

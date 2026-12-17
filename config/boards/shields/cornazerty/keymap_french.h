#pragma once

#include <dt-bindings/zmk/keys.h>

/* French (France) keycodes; the host must use the matching keyboard layout. */
#define FR_SUP2 GRAVE
#define FR_AMPR N1
#define FR_EACU N2
#define FR_DQUO N3
#define FR_QUOT N4
#define FR_LPRN N5
#define FR_MINS N6
#define FR_EGRV N7
#define FR_UNDS N8
#define FR_CCED N9
#define FR_AGRV N0
#define FR_RPRN MINUS
#define FR_EQL EQUAL

#define FR_A Q
#define FR_Z W
#define FR_E E
#define FR_R R
#define FR_T T
#define FR_Y Y
#define FR_U U
#define FR_I I
#define FR_O O
#define FR_P P
#define FR_CIRC LBKT
#define FR_DLR RBKT

#define FR_Q A
#define FR_S S
#define FR_D D
#define FR_F F
#define FR_G G
#define FR_H H
#define FR_J J
#define FR_K K
#define FR_L L
#define FR_M SEMI
#define FR_UGRV SINGLE_QUOTE
#define FR_ASTR NUHS

#define FR_LABK NUBS
#define FR_W Z
#define FR_X X
#define FR_C C
#define FR_V V
#define FR_B B
#define FR_N N
#define FR_COMM M
#define FR_SCLN COMMA
#define FR_COLN DOT
#define FR_EXLM SLASH

#define FR_1 LS(FR_AMPR)
#define FR_2 LS(FR_EACU)
#define FR_3 LS(FR_DQUO)
#define FR_4 LS(FR_QUOT)
#define FR_5 LS(FR_LPRN)
#define FR_6 LS(FR_MINS)
#define FR_7 LS(FR_EGRV)
#define FR_8 LS(FR_UNDS)
#define FR_9 LS(FR_CCED)
#define FR_0 LS(FR_AGRV)
#define FR_DEG LS(FR_RPRN)
#define FR_PLUS LS(FR_EQL)
#define FR_DIAE LS(FR_CIRC)
#define FR_PND LS(FR_DLR)
#define FR_PERC LS(FR_UGRV)
#define FR_MICR LS(FR_ASTR)
#define FR_RABK LS(FR_LABK)
#define FR_QUES LS(FR_COMM)
#define FR_DOT LS(FR_SCLN)
#define FR_SLSH LS(FR_COLN)
#define FR_SECT LS(FR_EXLM)

#define FR_TILD RA(FR_EACU)
#define FR_HASH RA(FR_DQUO)
#define FR_LCBR RA(FR_QUOT)
#define FR_LBRC RA(FR_LPRN)
#define FR_PIPE RA(FR_MINS)
#define FR_GRV RA(FR_EGRV)
#define FR_BSLS RA(FR_UNDS)
#define FR_AT RA(FR_AGRV)
#define FR_RBRC RA(FR_RPRN)
#define FR_RCBR RA(FR_EQL)
#define FR_EURO RA(E)
#define FR_CURR RA(FR_DLR)

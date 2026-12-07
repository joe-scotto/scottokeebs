#include QMK_KEYBOARD_H

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
//    ┌────────────┬─────────────┐
//    │   OSL(1)   │   OSL(2)    │
//    ├────────────┼─────────────┤
//    │   OSL(3)   │   OSL(4)    │
//    ├────────────┼─────────────┤
//    │   OSL(5)   │   OSL(6)    │
//    ├────────────┼─────────────┤
//    │ LT(7, spc) │ LT(8, bspc) │
//    └────────────┴─────────────┘
[0] = LAYOUT_ortho_2x4(
  OSL(1)        , OSL(2)        ,
  OSL(3)        , OSL(4)        ,
  OSL(5)        , OSL(6)        ,
  LT(7, KC_SPC) , LT(8, KC_BSPC)
),

//    ┌─────┬─────┐
//    │  n  │  g  │
//    ├─────┼─────┤
//    │  d  │  v  │
//    ├─────┼─────┤
//    │  .  │  ,  │
//    ├─────┼─────┤
//    │     │     │
//    └─────┴─────┘
[1] = LAYOUT_ortho_2x4(
  KC_N    , KC_G    ,
  KC_D    , KC_V    ,
  KC_DOT  , KC_COMMA,
  KC_TRNS , KC_TRNS
),

//    ┌─────┬─────────┐
//    │  p  │    a    │
//    ├─────┼─────────┤
//    │  j  │    l    │
//    ├─────┼─────────┤
//    │  '  │ RSFT(?) │
//    ├─────┼─────────┤
//    │     │         │
//    └─────┴─────────┘
[2] = LAYOUT_ortho_2x4(
  KC_P     , KC_A             ,
  KC_J     , KC_L             ,
  KC_QUOTE , RSFT(KC_QUESTION),
  KC_TRNS  , KC_TRNS
),

//    ┌─────┬─────┐
//    │  k  │  q  │
//    ├─────┼─────┤
//    │  i  │  b  │
//    ├─────┼─────┤
//    │  c  │  z  │
//    ├─────┼─────┤
//    │     │     │
//    └─────┴─────┘
[3] = LAYOUT_ortho_2x4(
  KC_K    , KC_Q   ,
  KC_I    , KC_B   ,
  KC_C    , KC_Z   ,
  KC_TRNS , KC_TRNS
),

//    ┌─────┬─────┐
//    │  !  │  y  │
//    ├─────┼─────┤
//    │  r  │  e  │
//    ├─────┼─────┤
//    │  x  │  s  │
//    ├─────┼─────┤
//    │     │     │
//    └─────┴─────┘
[4] = LAYOUT_ortho_2x4(
  KC_EXCLAIM , KC_Y   ,
  KC_R       , KC_E   ,
  KC_X       , KC_S   ,
  KC_TRNS    , KC_TRNS
),

//    ┌─────┬─────┐
//    │  :  │  -  │
//    ├─────┼─────┤
//    │  u  │  m  │
//    ├─────┼─────┤
//    │  o  │  f  │
//    ├─────┼─────┤
//    │     │     │
//    └─────┴─────┘
[5] = LAYOUT_ortho_2x4(
  KC_COLON , KC_MINUS,
  KC_U     , KC_M    ,
  KC_O     , KC_F    ,
  KC_TRNS  , KC_TRNS
),

//    ┌───────────┬─────┐
//    │     (     │  )  │
//    ├───────────┼─────┤
//    │ sEMICOLON │  h  │
//    ├───────────┼─────┤
//    │     w     │  t  │
//    ├───────────┼─────┤
//    │           │     │
//    └───────────┴─────┘
[6] = LAYOUT_ortho_2x4(
  KC_LPRN      , KC_RPRN,
  KC_SEMICOLON , KC_H   ,
  KC_W         , KC_T   ,
  KC_TRNS      , KC_TRNS
),

//    ┌─────┬───┐
//    │  1  │ 2 │
//    ├─────┼───┤
//    │  3  │ 4 │
//    ├─────┼───┤
//    │  5  │ 6 │
//    ├─────┼───┤
//    │     │ 0 │
//    └─────┴───┘
[7] = LAYOUT_ortho_2x4(
  KC_1    , KC_2,
  KC_3    , KC_4,
  KC_5    , KC_6,
  KC_TRNS , KC_0
),

//    ┌──────┬──────┐
//    │ esc  │ tab  │
//    ├──────┼──────┤
//    │ left │ rght │
//    ├──────┼──────┤
//    │  up  │ down │
//    ├──────┼──────┤
//    │      │      │
//    └──────┴──────┘
[8] = LAYOUT_ortho_2x4(
  KC_ESC  , KC_TAB  ,
  KC_LEFT , KC_RIGHT,
  KC_UP   , KC_DOWN ,
  KC_TRNS , KC_TRNS
)
};
// clang-format on

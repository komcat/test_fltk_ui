#pragma once
#include "test_fltk_ui.h"

enum class Theme {
  DEFAULT,
  PLASTIC,
  GTK_PLUS,
  GLEAM,
  DARK,
  BLUE,
  GREEN,
  PURPLE,
  HIGH_CONTRAST
};

class ThemeManager {
private:
  static bool original_colors_saved;
  static uchar original_bg_r, original_bg_g, original_bg_b;
  static uchar original_bg2_r, original_bg2_g, original_bg2_b;
  static uchar original_fg_r, original_fg_g, original_fg_b;
  static Fl_Color original_selection_color;

public:
  static void saveOriginalColors();
  static void applyTheme(Theme theme);
  static void restoreDefaultTheme();
  static void setDarkTheme();
  static void setBlueTheme();
  static void setGreenTheme();
  static void setPurpleTheme();
  static void setHighContrastTheme();
  static const char* getThemeName(Theme theme);

private:
  static void setBaseColors(Fl_Color bg, Fl_Color bg2, Fl_Color fg, Fl_Color selection);
};
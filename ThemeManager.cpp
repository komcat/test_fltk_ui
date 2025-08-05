#include "ThemeManager.h"

// Static member definitions
bool ThemeManager::original_colors_saved = false;
uchar ThemeManager::original_bg_r = 0, ThemeManager::original_bg_g = 0, ThemeManager::original_bg_b = 0;
uchar ThemeManager::original_bg2_r = 0, ThemeManager::original_bg2_g = 0, ThemeManager::original_bg2_b = 0;
uchar ThemeManager::original_fg_r = 0, ThemeManager::original_fg_g = 0, ThemeManager::original_fg_b = 0;
Fl_Color ThemeManager::original_selection_color = FL_SELECTION_COLOR;

void ThemeManager::saveOriginalColors() {
  if (!original_colors_saved) {
    // Get the current background color
    Fl::get_color(FL_BACKGROUND_COLOR, original_bg_r, original_bg_g, original_bg_b);
    Fl::get_color(FL_BACKGROUND2_COLOR, original_bg2_r, original_bg2_g, original_bg2_b);
    Fl::get_color(FL_FOREGROUND_COLOR, original_fg_r, original_fg_g, original_fg_b);
    original_selection_color = FL_SELECTION_COLOR;
    original_colors_saved = true;
  }
}

void ThemeManager::restoreDefaultTheme() {
  if (original_colors_saved) {
    Fl::scheme(NULL);  // Reset to default scheme
    Fl::background(original_bg_r, original_bg_g, original_bg_b);
    Fl::background2(original_bg2_r, original_bg2_g, original_bg2_b);
    Fl::foreground(original_fg_r, original_fg_g, original_fg_b);
    Fl::set_color(FL_SELECTION_COLOR, original_selection_color);
  }
  else {
    // Fallback to typical default colors
    Fl::scheme(NULL);
    Fl::background(212, 208, 200);    // Standard Windows gray
    Fl::background2(255, 255, 255);   // White
    Fl::foreground(0, 0, 0);          // Black
    Fl::set_color(FL_SELECTION_COLOR, 0, 0, 128); // Dark blue
  }
}

void ThemeManager::applyTheme(Theme theme) {
  // Save original colors on first theme change
  saveOriginalColors();

  switch (theme) {
  case Theme::DEFAULT:
    restoreDefaultTheme();
    break;
  case Theme::PLASTIC:
    Fl::scheme("plastic");
    restoreDefaultTheme();
    break;
  case Theme::GTK_PLUS:
    Fl::scheme("gtk+");
    restoreDefaultTheme();
    break;
  case Theme::GLEAM:
    Fl::scheme("gleam");
    restoreDefaultTheme();
    break;
  case Theme::DARK:
    setDarkTheme();
    break;
  case Theme::BLUE:
    setBlueTheme();
    break;
  case Theme::GREEN:
    setGreenTheme();
    break;
  case Theme::PURPLE:
    setPurpleTheme();
    break;
  case Theme::HIGH_CONTRAST:
    setHighContrastTheme();
    break;
  }
}

void ThemeManager::setDarkTheme() {
  Fl::scheme("gtk+");
  Fl::background(45, 45, 48);          // Dark gray background
  Fl::background2(62, 62, 66);         // Lighter gray
  Fl::foreground(220, 220, 220);       // Light text
  Fl::set_color(FL_SELECTION_COLOR, 0, 120, 215); // Blue selection
}

void ThemeManager::setBlueTheme() {
  Fl::scheme("plastic");
  Fl::background(232, 242, 254);       // Light blue background
  Fl::background2(198, 219, 239);      // Medium blue
  Fl::foreground(0, 0, 0);             // Black text
  Fl::set_color(FL_SELECTION_COLOR, 0, 84, 166); // Dark blue selection
}

void ThemeManager::setGreenTheme() {
  Fl::scheme("plastic");
  Fl::background(240, 248, 240);       // Light green background
  Fl::background2(220, 235, 220);      // Medium green
  Fl::foreground(0, 0, 0);             // Black text
  Fl::set_color(FL_SELECTION_COLOR, 34, 139, 34); // Forest green selection
}

void ThemeManager::setPurpleTheme() {
  Fl::scheme("gleam");
  Fl::background(248, 240, 252);       // Light purple background
  Fl::background2(235, 220, 245);      // Medium purple
  Fl::foreground(0, 0, 0);             // Black text
  Fl::set_color(FL_SELECTION_COLOR, 138, 43, 226); // Blue violet selection
}

void ThemeManager::setHighContrastTheme() {
  Fl::scheme("gtk+");
  Fl::background(0, 0, 0);             // Black background
  Fl::background2(64, 64, 64);         // Dark gray
  Fl::foreground(255, 255, 255);       // White text
  Fl::set_color(FL_SELECTION_COLOR, 255, 255, 0); // Yellow selection
}

void ThemeManager::setBaseColors(Fl_Color bg, Fl_Color bg2, Fl_Color fg, Fl_Color selection) {
  // This function is no longer used but kept for potential future use
  // FLTK color functions take individual RGB values, not Fl_Color
}

const char* ThemeManager::getThemeName(Theme theme) {
  switch (theme) {
  case Theme::DEFAULT: return "Default";
  case Theme::PLASTIC: return "Plastic";
  case Theme::GTK_PLUS: return "GTK+";
  case Theme::GLEAM: return "Gleam";
  case Theme::DARK: return "Dark";
  case Theme::BLUE: return "Blue";
  case Theme::GREEN: return "Green";
  case Theme::PURPLE: return "Purple";
  case Theme::HIGH_CONTRAST: return "High Contrast";
  default: return "Unknown";
  }
}
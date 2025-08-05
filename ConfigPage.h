#pragma once
#include "test_fltk_ui.h"

class ConfigPage {
private:
  Fl_Group* config_page;

public:
  ConfigPage(int x, int y, int w, int h);
  ~ConfigPage();

  Fl_Group* getPage() { return config_page; }

  // Callback functions
  static void load_config_cb(Fl_Widget* w, void* data);
  static void save_config_cb(Fl_Widget* w, void* data);
  static void reset_config_cb(Fl_Widget* w, void* data);
  static void export_config_cb(Fl_Widget* w, void* data);
};
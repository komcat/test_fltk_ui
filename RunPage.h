#pragma once
#include "test_fltk_ui.h"

class RunPage {
private:
  Fl_Group* run_page;

public:
  RunPage(int x, int y, int w, int h);
  ~RunPage();

  Fl_Group* getPage() { return run_page; }

  // Callback functions
  static void start_system_cb(Fl_Widget* w, void* data);
  static void pause_system_cb(Fl_Widget* w, void* data);
  static void stop_system_cb(Fl_Widget* w, void* data);
  static void emergency_stop_cb(Fl_Widget* w, void* data);
};
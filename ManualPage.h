#pragma once
#include "test_fltk_ui.h"

class ManualPage {
private:
  Fl_Group* manual_page;
  Fl_Tabs* manual_tabs;
  Fl_Group* pi_page;
  Fl_Group* acsc_page;

public:
  ManualPage(int x, int y, int w, int h);
  ~ManualPage();

  Fl_Group* getPage() { return manual_page; }
  Fl_Group* getPIPage() { return pi_page; }
  Fl_Group* getACSCPage() { return acsc_page; }
  Fl_Tabs* getTabs() { return manual_tabs; }

  // Callback functions
  static void pi_start_cb(Fl_Widget* w, void* data);
  static void pi_stop_cb(Fl_Widget* w, void* data);
  static void pi_reset_cb(Fl_Widget* w, void* data);
  static void acsc_connect_cb(Fl_Widget* w, void* data);
  static void acsc_disconnect_cb(Fl_Widget* w, void* data);
  static void acsc_configure_cb(Fl_Widget* w, void* data);
};
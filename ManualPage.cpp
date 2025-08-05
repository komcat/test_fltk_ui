#include "ManualPage.h"

ManualPage::ManualPage(int x, int y, int w, int h) {
  // Manual page with sub-tabs
  manual_page = new Fl_Group(x, y, w, h, "Manual");
  manual_tabs = new Fl_Tabs(x + 10, y + 10, w - 20, h - 20);

  // PI sub-page
  pi_page = new Fl_Group(x + 10, y + 35, w - 20, h - 45, "PI");
  new Fl_Box(x + 50, y + 70, w - 100, 30, "PI (Precision Instruments) Control Panel");

  Fl_Button* pi_start = new Fl_Button(x + 50, y + 130, 100, 30, "Start PI");
  pi_start->callback(pi_start_cb, this);

  Fl_Button* pi_stop = new Fl_Button(x + 160, y + 130, 100, 30, "Stop PI");
  pi_stop->callback(pi_stop_cb, this);

  Fl_Button* pi_reset = new Fl_Button(x + 270, y + 130, 100, 30, "Reset PI");
  pi_reset->callback(pi_reset_cb, this);

  new Fl_Box(x + 50, y + 180, w - 100, 200, "PI Status and Control Area\n\nThis section contains controls for\nPrecision Instruments management.");
  pi_page->end();

  // ACSC sub-page
  acsc_page = new Fl_Group(x + 10, y + 35, w - 20, h - 45, "ACSC");
  new Fl_Box(x + 50, y + 70, w - 100, 30, "ACSC (Advanced Control System Controller) Panel");

  Fl_Button* acsc_connect = new Fl_Button(x + 50, y + 130, 100, 30, "Connect ACSC");
  acsc_connect->callback(acsc_connect_cb, this);

  Fl_Button* acsc_disconnect = new Fl_Button(x + 160, y + 130, 100, 30, "Disconnect");
  acsc_disconnect->callback(acsc_disconnect_cb, this);

  Fl_Button* acsc_configure = new Fl_Button(x + 270, y + 130, 100, 30, "Configure");
  acsc_configure->callback(acsc_configure_cb, this);

  new Fl_Box(x + 50, y + 180, w - 100, 200, "ACSC Status and Control Area\n\nThis section contains controls for\nAdvanced Control System management.");
  acsc_page->end();

  manual_tabs->end();
  manual_page->end();
}

ManualPage::~ManualPage() {
  // Destructor - FLTK handles widget cleanup automatically
}

// PI Callbacks
void ManualPage::pi_start_cb(Fl_Widget* w, void* data) {
  fl_message("PI System Started");
}

void ManualPage::pi_stop_cb(Fl_Widget* w, void* data) {
  fl_message("PI System Stopped");
}

void ManualPage::pi_reset_cb(Fl_Widget* w, void* data) {
  fl_message("PI System Reset");
}

// ACSC Callbacks
void ManualPage::acsc_connect_cb(Fl_Widget* w, void* data) {
  fl_message("ACSC Connected");
}

void ManualPage::acsc_disconnect_cb(Fl_Widget* w, void* data) {
  fl_message("ACSC Disconnected");
}

void ManualPage::acsc_configure_cb(Fl_Widget* w, void* data) {
  fl_message("ACSC Configuration Dialog");
}
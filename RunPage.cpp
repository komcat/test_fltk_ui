#include "RunPage.h"

RunPage::RunPage(int x, int y, int w, int h) {
  // Run page (no sub-pages)
  run_page = new Fl_Group(x, y, w, h, "Run");
  new Fl_Box(x + 50, y + 50, w - 100, 50, "System Execution Control");

  Fl_Button* start_btn = new Fl_Button(x + 50, y + 130, 120, 40, "Start System");
  start_btn->callback(start_system_cb, this);
  start_btn->color(FL_GREEN);

  Fl_Button* pause_btn = new Fl_Button(x + 180, y + 130, 120, 40, "Pause System");
  pause_btn->callback(pause_system_cb, this);
  pause_btn->color(FL_YELLOW);

  Fl_Button* stop_btn = new Fl_Button(x + 310, y + 130, 120, 40, "Stop System");
  stop_btn->callback(stop_system_cb, this);
  stop_btn->color(FL_BLUE);

  Fl_Button* emergency_btn = new Fl_Button(x + 440, y + 130, 120, 40, "Emergency Stop");
  emergency_btn->callback(emergency_stop_cb, this);
  emergency_btn->color(FL_RED);

  new Fl_Box(x + 50, y + 200, w - 100, 200, "System Runtime Status\n\nMonitor system execution status\nand control runtime parameters.");
  run_page->end();
}

RunPage::~RunPage() {
  // Destructor - FLTK handles widget cleanup automatically
}

// System Control Callbacks
void RunPage::start_system_cb(Fl_Widget* w, void* data) {
  fl_message("System Started");
}

void RunPage::pause_system_cb(Fl_Widget* w, void* data) {
  fl_message("System Paused");
}

void RunPage::stop_system_cb(Fl_Widget* w, void* data) {
  fl_message("System Stopped");
}

void RunPage::emergency_stop_cb(Fl_Widget* w, void* data) {
  fl_alert("EMERGENCY STOP ACTIVATED!");
}
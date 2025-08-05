#include "ConfigPage.h"

ConfigPage::ConfigPage(int x, int y, int w, int h) {
  // Config page (no sub-pages)
  config_page = new Fl_Group(x, y, w, h, "Config");
  new Fl_Box(x + 50, y + 50, w - 100, 50, "System Configuration");

  Fl_Button* load_btn = new Fl_Button(x + 50, y + 130, 120, 40, "Load Config");
  load_btn->callback(load_config_cb, this);

  Fl_Button* save_btn = new Fl_Button(x + 180, y + 130, 120, 40, "Save Config");
  save_btn->callback(save_config_cb, this);

  Fl_Button* reset_btn = new Fl_Button(x + 310, y + 130, 120, 40, "Reset Config");
  reset_btn->callback(reset_config_cb, this);

  Fl_Button* export_btn = new Fl_Button(x + 440, y + 130, 120, 40, "Export Config");
  export_btn->callback(export_config_cb, this);

  new Fl_Box(x + 50, y + 200, w - 100, 200, "Configuration Management\n\nManage system settings,\nparameters, and preferences.");
  config_page->end();
}

ConfigPage::~ConfigPage() {
  // Destructor - FLTK handles widget cleanup automatically
}

// Configuration Callbacks
void ConfigPage::load_config_cb(Fl_Widget* w, void* data) {
  fl_message("Configuration Loaded");
}

void ConfigPage::save_config_cb(Fl_Widget* w, void* data) {
  fl_message("Configuration Saved");
}

void ConfigPage::reset_config_cb(Fl_Widget* w, void* data) {
  if (fl_choice("Reset all configuration to defaults?", "Cancel", "Reset", 0)) {
    fl_message("Configuration Reset to Defaults");
  }
}

void ConfigPage::export_config_cb(Fl_Widget* w, void* data) {
  fl_message("Configuration Exported");
}
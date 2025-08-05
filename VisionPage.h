#pragma once
#include "test_fltk_ui.h"

class VisionPage {
private:
  Fl_Group* vision_page;

public:
  VisionPage(int x, int y, int w, int h);
  ~VisionPage();

  Fl_Group* getPage() { return vision_page; }

  // Callback functions
  static void start_camera_cb(Fl_Widget* w, void* data);
  static void stop_camera_cb(Fl_Widget* w, void* data);
  static void calibrate_cb(Fl_Widget* w, void* data);
  static void capture_image_cb(Fl_Widget* w, void* data);
};
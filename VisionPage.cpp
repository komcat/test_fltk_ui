#include "VisionPage.h"

VisionPage::VisionPage(int x, int y, int w, int h) {
  // Vision page (no sub-pages)
  vision_page = new Fl_Group(x, y, w, h, "Vision");
  new Fl_Box(x + 50, y + 50, w - 100, 50, "Vision System Control");

  Fl_Button* start_camera_btn = new Fl_Button(x + 50, y + 130, 120, 40, "Start Camera");
  start_camera_btn->callback(start_camera_cb, this);
  start_camera_btn->color(FL_GREEN);

  Fl_Button* stop_camera_btn = new Fl_Button(x + 180, y + 130, 120, 40, "Stop Camera");
  stop_camera_btn->callback(stop_camera_cb, this);
  stop_camera_btn->color(FL_RED);

  Fl_Button* calibrate_btn = new Fl_Button(x + 310, y + 130, 120, 40, "Calibrate");
  calibrate_btn->callback(calibrate_cb, this);

  Fl_Button* capture_btn = new Fl_Button(x + 440, y + 130, 120, 40, "Capture Image");
  capture_btn->callback(capture_image_cb, this);
  capture_btn->color(FL_CYAN);

  new Fl_Box(x + 50, y + 200, w - 100, 200, "Vision Processing Area\n\nCamera control, image processing,\nand vision analysis tools.");
  vision_page->end();
}

VisionPage::~VisionPage() {
  // Destructor - FLTK handles widget cleanup automatically
}

// Vision System Callbacks
void VisionPage::start_camera_cb(Fl_Widget* w, void* data) {
  fl_message("Camera Started");
}

void VisionPage::stop_camera_cb(Fl_Widget* w, void* data) {
  fl_message("Camera Stopped");
}

void VisionPage::calibrate_cb(Fl_Widget* w, void* data) {
  fl_message("Camera Calibration Started");
}

void VisionPage::capture_image_cb(Fl_Widget* w, void* data) {
  fl_message("Image Captured");
}
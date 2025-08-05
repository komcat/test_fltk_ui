#pragma once
#include "test_fltk_ui.h"

class DataPage {
private:
  Fl_Group* data_page;
  Fl_Tabs* data_tabs;
  Fl_Group* tcpdata_page;

public:
  DataPage(int x, int y, int w, int h);
  ~DataPage();

  Fl_Group* getPage() { return data_page; }
  Fl_Group* getTCPDataPage() { return tcpdata_page; }
  Fl_Tabs* getTabs() { return data_tabs; }

  // Callback functions
  static void tcp_connect_cb(Fl_Widget* w, void* data);
  static void tcp_disconnect_cb(Fl_Widget* w, void* data);
  static void tcp_send_cb(Fl_Widget* w, void* data);
  static void tcp_receive_cb(Fl_Widget* w, void* data);
};
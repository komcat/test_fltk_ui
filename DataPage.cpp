#include "DataPage.h"

DataPage::DataPage(int x, int y, int w, int h) {
  // Data page with sub-tabs
  data_page = new Fl_Group(x, y, w, h, "Data");
  data_tabs = new Fl_Tabs(x + 10, y + 10, w - 20, h - 20);

  // TCPdata sub-page
  tcpdata_page = new Fl_Group(x + 10, y + 35, w - 20, h - 45, "TCPdata");
  new Fl_Box(x + 50, y + 70, w - 100, 30, "TCP Data Management");

  Fl_Button* tcp_connect = new Fl_Button(x + 50, y + 130, 100, 30, "Connect");
  tcp_connect->callback(tcp_connect_cb, this);

  Fl_Button* tcp_disconnect = new Fl_Button(x + 160, y + 130, 100, 30, "Disconnect");
  tcp_disconnect->callback(tcp_disconnect_cb, this);

  Fl_Button* tcp_send = new Fl_Button(x + 270, y + 130, 100, 30, "Send Data");
  tcp_send->callback(tcp_send_cb, this);

  Fl_Button* tcp_receive = new Fl_Button(x + 380, y + 130, 100, 30, "Receive Data");
  tcp_receive->callback(tcp_receive_cb, this);

  new Fl_Box(x + 50, y + 180, w - 100, 200, "TCP Data Communication Area\n\nThis section handles TCP/IP data\ntransmission and reception.");
  tcpdata_page->end();

  data_tabs->end();
  data_page->end();
}

DataPage::~DataPage() {
  // Destructor - FLTK handles widget cleanup automatically
}

// TCP Callbacks
void DataPage::tcp_connect_cb(Fl_Widget* w, void* data) {
  fl_message("TCP Connection Established");
}

void DataPage::tcp_disconnect_cb(Fl_Widget* w, void* data) {
  fl_message("TCP Connection Closed");
}

void DataPage::tcp_send_cb(Fl_Widget* w, void* data) {
  fl_message("Data Sent via TCP");
}

void DataPage::tcp_receive_cb(Fl_Widget* w, void* data) {
  fl_message("Data Received via TCP");
}
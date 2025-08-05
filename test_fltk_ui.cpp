// test_fltk_ui.cpp : Multi-page FLTK application with menu
//

#include "test_fltk_ui.h"
#include "ManualPage.h"
#include "DataPage.h"
#include "RunPage.h"
#include "ConfigPage.h"
#include "VisionPage.h"
#include "ThemeManager.h"

using namespace std;

class MainWindow {
private:
  Fl_Window* window;
  Fl_Menu_Bar* menubar;
  Fl_Tabs* tabs;

  // Page instances
  ManualPage* manual_page;
  DataPage* data_page;
  RunPage* run_page;
  ConfigPage* config_page;
  VisionPage* vision_page;

public:
  MainWindow() {
    // Create main window
    window = new Fl_Window(800, 600, "FLTK Multi-Page Application");
    window->user_data(this);  // Store pointer to this MainWindow instance

    // Create menu bar
    menubar = new Fl_Menu_Bar(0, 0, 800, 25);
    menubar->add("Manual/PI", 0, menu_cb, (void*)1);
    menubar->add("Manual/ACSC", 0, menu_cb, (void*)2);
    menubar->add("Data/TCPdata", 0, menu_cb, (void*)3);
    menubar->add("Run", 0, menu_cb, (void*)4);
    menubar->add("Config", 0, menu_cb, (void*)5);
    menubar->add("Vision", 0, menu_cb, (void*)6);
    menubar->add("View/Theme/Default", 0, theme_cb, (void*)1);
    menubar->add("View/Theme/Plastic", 0, theme_cb, (void*)2);
    menubar->add("View/Theme/GTK+", 0, theme_cb, (void*)3);
    menubar->add("View/Theme/Gleam", 0, theme_cb, (void*)4);
    menubar->add("View/Theme/Dark", 0, theme_cb, (void*)5);
    menubar->add("View/Theme/Blue", 0, theme_cb, (void*)6);
    menubar->add("View/Theme/Green", 0, theme_cb, (void*)7);
    menubar->add("View/Theme/Purple", 0, theme_cb, (void*)8);
    menubar->add("View/Theme/High Contrast", 0, theme_cb, (void*)9);

    // Create main tabs
    tabs = new Fl_Tabs(0, 25, 800, 575);

    // Create all pages
    manual_page = new ManualPage(0, 50, 800, 550);
    data_page = new DataPage(0, 50, 800, 550);
    run_page = new RunPage(0, 50, 800, 550);
    config_page = new ConfigPage(0, 50, 800, 550);
    vision_page = new VisionPage(0, 50, 800, 550);

    tabs->end();

    window->end();
    window->resizable(window);
  }

  ~MainWindow() {
    delete manual_page;
    delete data_page;
    delete run_page;
    delete config_page;
    delete vision_page;
  }

  void show() {
    window->show();
  }

  // Menu callback function
  static void menu_cb(Fl_Widget* w, void* data) {
    // Get the main window from the widget's top-level window
    Fl_Window* win = w->window();
    MainWindow* main_win = (MainWindow*)win->user_data();
    int choice = (long)data;

    switch (choice) {
    case 1: // Manual -> PI
      main_win->tabs->value(main_win->manual_page->getPage());
      main_win->manual_page->getTabs()->value(main_win->manual_page->getPIPage());
      break;
    case 2: // Manual -> ACSC
      main_win->tabs->value(main_win->manual_page->getPage());
      main_win->manual_page->getTabs()->value(main_win->manual_page->getACSCPage());
      break;
    case 3: // Data -> TCPdata
      main_win->tabs->value(main_win->data_page->getPage());
      main_win->data_page->getTabs()->value(main_win->data_page->getTCPDataPage());
      break;
    case 4: // Run
      main_win->tabs->value(main_win->run_page->getPage());
      break;
    case 5: // Config
      main_win->tabs->value(main_win->config_page->getPage());
      break;
    case 6: // Vision
      main_win->tabs->value(main_win->vision_page->getPage());
      break;
    }
    w->window()->redraw();
  }

  // Theme callback function
  static void theme_cb(Fl_Widget* w, void* data) {
    Fl_Window* win = w->window();
    MainWindow* main_win = (MainWindow*)win->user_data();
    int theme = (long)data;

    Theme selectedTheme;
    switch (theme) {
    case 1: selectedTheme = Theme::DEFAULT; break;
    case 2: selectedTheme = Theme::PLASTIC; break;
    case 3: selectedTheme = Theme::GTK_PLUS; break;
    case 4: selectedTheme = Theme::GLEAM; break;
    case 5: selectedTheme = Theme::DARK; break;
    case 6: selectedTheme = Theme::BLUE; break;
    case 7: selectedTheme = Theme::GREEN; break;
    case 8: selectedTheme = Theme::PURPLE; break;
    case 9: selectedTheme = Theme::HIGH_CONTRAST; break;
    default: selectedTheme = Theme::DEFAULT; break;
    }

    ThemeManager::applyTheme(selectedTheme);

    // Refresh all windows
    win->redraw();

    char message[100];
    sprintf(message, "Theme changed to: %s", ThemeManager::getThemeName(selectedTheme));
    fl_message(message);
  }
};

int main() {
  // Initialize theme system before creating any windows
  ThemeManager::saveOriginalColors();

  MainWindow app;
  app.show();

  return Fl::run();
}
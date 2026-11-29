/* Single-source definitions: menu visibility group.
 * Grammar identical to settings_def_video_sync.h plus S_FLOAT and
 * the _NS no-sublabel variants; the descriptor argument span
 * matches SDESC_<kind>_ROW; row order is menu display order;
 * h2json.py parses these rows for the Crowdin source upload. */

/* The configuration row lives under defined(HAVE_MENU); other passes are
 * unaffected. */
#if !defined(SETTINGS_DEF_CONFIG_PASS) || (defined(HAVE_MENU))
S_UINT_EX(menu_remember_selection, MENU_REMEMBER_SELECTION,
      "menu_remember_selection",
      DEFAULT_MENU_REMEMBER_SELECTION, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, MENU_REMEMBER_SELECTION_LAST-1, 1, 0, setting_action_ok_uint, setting_get_string_representation_uint_menu_remember_selection, NULL, NULL, setting_uint_action_left_with_refresh, setting_uint_action_right_with_refresh, ST_UI_TYPE_UINT_COMBOBOX,
      "Remember Selection When Changing Tabs",
      "Remember previous cursor position in tabs. RGUI does not have tabs, but Playlists and Settings behave as such.")
#endif
/* The configuration row lives under defined(HAVE_MENU); other passes are
 * unaffected. */
#if !defined(SETTINGS_DEF_CONFIG_PASS) || (defined(HAVE_MENU))
S_UINT_EX(menu_startup_page, MENU_STARTUP_PAGE,
      "menu_startup_page",
      DEFAULT_MENU_STARTUP_PAGE, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, MENU_STARTUP_PAGE_LAST-1, 1, 0, setting_action_ok_uint, setting_get_string_representation_uint_menu_startup_page, NULL, NULL, setting_uint_action_left_default, setting_uint_action_right_default, 0,
      "Startup Page",
      "Initial menu page on startup.")
#endif
/* The configuration row lives under defined(HAVE_MENU); other passes are
 * unaffected. */
#if !defined(SETTINGS_DEF_CONFIG_PASS) || (defined(HAVE_MENU))
S_UINT_EX(menu_layout, MENU_LAYOUT,
      "menu_layout",
      DEFAULT_MENU_LAYOUT, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, MENU_LAYOUT_LAST-1, 1, 0, setting_action_ok_uint, setting_get_string_representation_uint_menu_layout, NULL, NULL, setting_uint_action_left_with_refresh, setting_uint_action_right_with_refresh, ST_UI_TYPE_UINT_COMBOBOX,
      "Menu Layout",
      "Classic shows every menu as RetroArch has them. Simple shows a short Home with Games, Downloads, Settings and Help.")
S_BOOL(menu_simple_gamepad_mode, MENU_SIMPLE_GAMEPAD_MODE,
      "menu_simple_gamepad_mode",
      DEFAULT_MENU_SIMPLE_GAMEPAD_MODE, SD_FLAG_NONE, 0, 0,
      "Gamepad Mode",
      "In the Simple menu driver, show the menu above the touch controls and work it with them.")
S_BOOL(menu_simple_light_mode, MENU_SIMPLE_LIGHT_MODE,
      "menu_simple_light_mode",
      DEFAULT_MENU_SIMPLE_LIGHT_MODE, SD_FLAG_NONE, 0, 0,
      "Light Mode",
      "In the Simple menu driver, a light page with dark text.")
S_BOOL(menu_simple_setup_done, MENU_SIMPLE_SETUP_DONE,
      "menu_simple_setup_done",
      DEFAULT_MENU_SIMPLE_SETUP_DONE, SD_FLAG_NONE, 0, 0,
      "Quick Setup Done",
      "Quick Setup has been finished or skipped, so the Simple layout does not open it by itself.")
S_UINT_EX(menu_simple_color, MENU_SIMPLE_COLOR,
      "menu_simple_color",
      DEFAULT_MENU_SIMPLE_COLOR, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, MENU_SIMPLE_COLOR_LAST-1, 1, 0, setting_action_ok_uint, setting_get_string_representation_uint_menu_simple_color, NULL, NULL, setting_uint_action_left_default, setting_uint_action_right_default, ST_UI_TYPE_UINT_COMBOBOX,
      "Highlight Color",
      "In the Simple menu driver, the color of section names, of Continue and of the selection.")
S_UINT_EX(orientation_lock, ORIENTATION_LOCK,
      "orientation_lock",
      DEFAULT_ORIENTATION_LOCK, SD_FLAG_NONE, SDESC_RANGE_MINMAX, 0, 0, ORIENTATION_LOCK_LAST-1, 1, 0, setting_action_ok_uint, setting_get_string_representation_uint_orientation_lock, NULL, NULL, setting_uint_action_left_default, setting_uint_action_right_default, ST_UI_TYPE_UINT_COMBOBOX,
      "Orientation Lock",
      "Keep the menu and games in portrait or landscape. Auto turns with the device.")
#endif
/* The configuration row lives under defined(HAVE_MENU); other passes are
 * unaffected. */
#if !defined(SETTINGS_DEF_CONFIG_PASS) || (defined(HAVE_MENU))
S_BOOL(menu_mouse_enable, MOUSE_ENABLE,
      "menu_mouse_enable",
      DEFAULT_MOUSE_ENABLE, SD_FLAG_ADVANCED, 0, 0,
      "Mouse Support",
      "Allow the menu to be controlled with a mouse.")
#endif
/* The configuration row lives under defined(HAVE_MENU); other passes are
 * unaffected. */
#if !defined(SETTINGS_DEF_CONFIG_PASS) || (defined(HAVE_MENU))
S_BOOL(menu_pointer_enable, POINTER_ENABLE,
      "menu_pointer_enable",
      DEFAULT_POINTER_ENABLE, SD_FLAG_ADVANCED, 0, 0,
      "Touch Support",
      "Allow the menu to be controlled with a touchscreen.")
#endif

/**** ACTIVE PATCHES ****/

/* Uncomment the corresponding line in config.mk to use the -lXrender library. */
#define ALPHA_PATCH 1
/* Uncomment the corresponding lines in config.mk to use the harfbuzz library. */
#define LIGATURES_PATCH 1
/* Uncomment the corresponding lines in config.mk to use SIXEL graphics support. */
#define SIXEL_PATCH 1
/* Uncomment the corresponding line in config.mk to use the -lXcursor library. */
#define THEMED_CURSOR_PATCH 1

#define ANYSIZE_SIMPLE_PATCH 1
#define BLINKING_CURSOR_PATCH 1
#define BOXDRAW_PATCH 1
#define CLIPBOARD_PATCH 1
#define COLUMNS_PATCH 1
#define DELKEY_PATCH 1
#define DRAG_AND_DROP_PATCH 1
#define FONT2_PATCH 1
#define HIDECURSOR_PATCH 1
#define NEWTERM_PATCH 1
#define NO_WINDOW_DECORATIONS_PATCH 1
#define OPENURLONCLICK_PATCH 1
#define REFLOW_PATCH 1
#define SELECTION_COLORS_PATCH 1
#define SELECTIONBG_ALPHA_PATCH 1
#define VERTCENTER_PATCH 1



/**** INACTIVE PATCHES ****/

/* Uncomment the corresponding lines in config.mk to use the gd library. */
#define NETWMICON_PATCH 0
/* Change the ICONNAME in config.mk from st.png to st.ff. */
#define NETWMICON_FF_PATCH 0
/* Note: this patches alter st.info to promote support for extra escape sequences, which can
 * potentially cause application misbehaviour if you do not use this patch. Try removing or
 * commenting out the corresponding line in st.info if this is causing issues. */
#define SYNC_PATCH 0
#define UNDERCURL_PATCH 0

#define ALPHA_FOCUS_HIGHLIGHT_PATCH 0
#define ALPHA_GRADIENT_PATCH 0
#define ANYGEOMETRY_PATCH 0
#define ANYSIZE_PATCH 0
#define BACKGROUND_IMAGE_PATCH 0
#define BACKGROUND_IMAGE_RELOAD_PATCH 0
#define BOLD_IS_NOT_BRIGHT_PATCH 0
#define COPYURL_PATCH 0
#define COPYURL_HIGHLIGHT_SELECTED_URLS_PATCH 0
#define CSI_22_23_PATCH 0
#define DEFAULT_CURSOR_PATCH 0
#define DISABLE_BOLD_FONTS_PATCH 0
#define DISABLE_ITALIC_FONTS_PATCH 0
#define DISABLE_ROMAN_FONTS_PATCH 0
#define DYNAMIC_CURSOR_COLOR_PATCH 0
#define DYNAMIC_PADDING_PATCH 0
#define EXTERNALPIPE_PATCH 0
#define EXTERNALPIPEIN_PATCH 0
#define FIXKEYBOARDINPUT_PATCH 0
#define FULLSCREEN_PATCH 0
#define HIDE_TERMINAL_CURSOR_PATCH 0
#define INVERT_PATCH 0
#define ISO14755_PATCH 0
#define KEYBOARDSELECT_PATCH 0
#define MONOCHROME_PATCH 0
#define NETWMICON_LEGACY_PATCH 0
#define OPENCOPIED_PATCH 0
#define OPEN_SELECTED_TEXT_PATCH 0
#define OSC7_PATCH 0
#define OSC133_PATCH 0
#define RELATIVEBORDER_PATCH 0
#define RIGHTCLICKTOPLUMB_PATCH 0
#define SCROLLBACK_PATCH 0
#define SCROLLBACK_MOUSE_PATCH 0
#define SCROLLBACK_MOUSE_ALTSCREEN_PATCH 0
#define SINGLE_DRAWABLE_BUFFER_PATCH 0
#define ST_EMBEDDER_PATCH 0
#define SPOILER_PATCH 0
#define SWAPMOUSE_PATCH 0
#define UNIVERSCROLL_PATCH 0
#define USE_XFTFONTMATCH_PATCH 0
#define VISUALBELL_1_PATCH 0
#define W3M_PATCH 0
#define WIDE_GLYPHS_PATCH 0
#define WIDE_GLYPH_SPACING_PATCH 0
#define WORKINGDIR_PATCH 0
#define XRESOURCES_PATCH 0
#define XRESOURCES_RELOAD_PATCH 0
#define XRESOURCES_XDEFAULTS_PATCH 0

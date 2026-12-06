/* See LICENSE file for copyright and license details. */
/* Default settings; can be overriden by command line. */

static int top              = 1;                       /* -b option; if 0, appear at bottom */
static int centered         = 1;                       /* -c option; centers mew on screen */
static int min_width        = 200;                     /* minimum width when centered */
static const char *fonts[]  = { "monospace:size=16" }; /* -f option overrides fonts[0] */
static const char *prompt   = NULL;                    /* -p option; prompt to the left of input field */
static uint32_t colors[][2] = {
	/*               fg         bg          */
	[SchemeNorm] = { 0xbcbcbcff, 0x080808ff },
	[SchemeSel]  = { 0x080808ff, 0xbcbcbcff },
	[SchemeOut]  = { 0x080808ff, 0xff0000ff },
};

/* -m option; if provided, use that output instead of default output */
static const char *output_name = NULL;

/* -l option; if nonzero, use vertical list with given number of lines */
static unsigned int lines      = 8;

/* -p option; display input as asterisks */
static int passwd = 0;

/*
 * Characters not considered part of a word while deleting words
 * for example: " /?\"&[]"
 */
static const char worddelimiters[] = " ";

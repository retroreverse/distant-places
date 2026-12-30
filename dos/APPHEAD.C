


extern char version_text_storage[];
int far _loadds game_input(void);
void far _loadds continue_script();
void far idle_callback(void);
char far *version_storage = (char far *)version_text_storage; 
int maximum_needs_view = 15;
int script_count_storage = 0;
int lines_per_pass_storage = 6;
int minimum_age_view = 18;
int trips_per_day_storage = 10;
int registered_storage = 0;


struct app_module {
    char descrp[25];             /* +0x00 */
    int (far *lonrou)();         /* +0x19 */
    int (far *sttrou)();         /* +0x1D */
    void (far *stsrou)();        /* +0x21 */
    int (far *injrou)();         /* +0x25 */
    int (far *lofrou)();         /* +0x29 */
    void (far *huprou)();        /* +0x2D */
    void (far *mcurou)();        /* +0x31 */
    void (far *dlarou)();        /* +0x35 */
    void (far *finrou)();        /* +0x39 */
};
struct app_module app_module_head = {
    "",
    0, 
    game_input, 
    continue_script, 
    0, 
    0, 
    0, 
    0, 
    0, 
    idle_callback 
};
#define module_interface_view ((char *)&app_module_head)

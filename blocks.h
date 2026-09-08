//Modify this file to change what commands output to your statusbar, and recompile using the make command.
static const Block blocks[] = {
	/*Icon*/	/*Command*/		/*Update Interval*/	/*Update Signal*/
    {" |", "", 0 ,0},
	{"", "calender", 5, 5},
	{"| mem: ", "memory", 5, 0},
    {"| disk: ", "diskusage", 60, 14},
	{"| ", "volume", 0, 10},
	{"| ", "date '+%I:%M:%S%p' | tr '[:upper:]' '[:lower:]'", 1, 0},
    {"|", "", 0 ,0},
};

static char delim[] = " ";
static unsigned int delimLen = 5;


inherit ROOM;
void create()
{
    set("short", "North Street");
        set("long", @LONG
You are walking on a busy street, watching people with southern and northern accents move in a hurry. Many people are walking to the south, where there is a lively square. To the east is a prosperous inn, where people from all over the world come and go. It is said that it is also a meeting place for lovers. To the west is a bank, where you can hear the clinking of gold and silver.
LONG );
        set("outdoors", "city");
    set("objects", ([
        CLASS_D("ouyang") + "/ouyangke" : 1,
    ]));
    set("exits", ([
        "east"  : __DIR__"kedian",
        "south" : __DIR__"guangchang",
        "west"  : __DIR__"qianzhuang",
        "north" : __DIR__"beidajie2",
    ]));
    setup();
        replace_program(ROOM);
}

/* Stores a byte at offset 0xA of a menu item record. */ void setMenuItemValue(char *item, int value) { *(char *)(item + (10)) = value; }

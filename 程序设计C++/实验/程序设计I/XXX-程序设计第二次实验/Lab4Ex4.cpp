//XXX XXX
//Lab4Ex4
//https://www.ximalaya.com/waiyu/36800223/283301421
#include<iostream>
using namespace std;
int main() {
	for (int i = 0; i <= 12; i++) {
		switch (i) {//days,only numbers can be print, "On the " is at the OTHER 'switch'!!
		case 1:cout << "first"; break;
		case 2:cout << "sencond"; break;
		case 3:cout << "third"; break;
		case 4:cout << "fourth"; break;
		case 5:cout << "fifth"; break;
		case 6:cout << "sixth"; break;
		case 7:cout << "seventh"; break;
		case 8:cout << "eighth"; break;
		case 9:cout << "ninth"; break;
		case 10:cout << "tenth"; break;
		case 11:cout << "eleventh"; break;
		case 12:cout << "twelfth"; break;
		default:cout << "PROGRAM SHOULD NEVER GET HERE!";//In case
		}
		switch (i) {
		case 0:cout<<"On the "; break;//print the first "On the"
		case 1:cout << " day of Christmas, my true love sent to me: A partridge in a pear tree.\nOn the "; break;//word+next "on the"
		case 2:cout << " day of Christmas, my true love sent to me: Two turtle doves, And a partridge in a pear tree.\nOn the "; break;
		case 3:cout << " day of Christmas, my true love sent to me: Three French hens, Two turtle doves, And a partridge in a pear tree.\nOn the "; break;
		case 4:cout << " day of Christmas, my true love sent to me: Four calling birds, Three French hens, Two turtle doves, And a partridge in a pear tree.\nOn the "; break;
		case 5:cout << " day of Christmas, my true love sent to me: Five golden rings; Four calling birds, Three French hens, Two turtle doves, And a partridge in a pear tree.\nOn the "; break;
		case 6:cout << " day of Christmas, my true love sent to me: Six geese a-laying, Five golden rings; Four calling birds, Three French hens, Two turtle doves, And a partridge in a pear tree.\nOn the "; break;
		case 7:cout << " day of Christmas, my true love sent to me: Seven swans a-swimming, Six geese a-laying, Five golden rings; Four calling birds, Three French hens, Two turtle doves, And a partridge in a pear tree.\nOn the "; break;
		case 8:cout << " day of Christmas, my true love sent to me: Eight maids a-milking, Seven swans a-swimming, Six geese a-laying, Five golden rings; Four calling birds, Three French hens, Two turtle doves, And a partridge in a pear tree.\nOn the "; break;
		case 9:cout << " day of Christmas, my true love sent to me: Nine ladies dancing, Eight maids a-milking, Seven swans a-swimming, Six geese a-laying, Five golden rings; Four calling birds, Three French hens, Two turtle doves, And a partridge in a pear tree.\nOn the "; break;
		case 10:cout << " day of Christmas, my true love sent to me: Ten lords a-leaping, Nine ladies dancing, Eight maids a-milking, Seven swans a-swimming, Six geese a-laying, Five golden rings; Four calling birds, Three French hens, Two turtle doves, And a partridge in a pear tree.\nOn the "; break;
		case 11:cout << " day of Christmas, my true love sent to me: Eleven pipers piping, Ten lords a-leaping, Nine ladies dancing, Eight maids a-milking, Seven swans a-swimming, Six geese a-laying, Five golden rings; Four calling birds, Three French hens, Two turtle doves,And a partridge in a pear tree.\nOn the "; break;
		case 12:cout << " day of Christmas, my true love sent to me: Twelve drummers drumming, Eleven pipers piping, Ten lords a-leaping, Nine ladies dancing, Eight maids a-milking, Seven swans a-swimming, Six geese a-laying, Five golden rings, Four calling birds, Three French hens, Two turtle doves, And a partridge in a pear tree! "; break;
		default:cout << "PROGRAM SHOULD NEVER GET HERE!";//In case
		}
	}
	return 0;
}
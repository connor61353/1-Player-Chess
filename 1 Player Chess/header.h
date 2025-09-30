#pragma once
#ifndef HEADER_H
#define HEADER_H
/*
Author:			Connor Giese
Description:	
-Discontinued unfinished 1 player chess project with primitive AI bot
-Made in Programming I as a side project
*/

#include <iomanip>
#include <iostream>
#include <cmath>
#include <string>
#include <vector>
#include <cstdlib>
 
using namespace std;

//bugs:
// end conditions
//-draw is not working properly
//-correct to end game with insufficient material
//-queen moved into check
//-king moved into a bishop

//structures
struct Piece {
	string color;
	string type;
	bool castle;
	bool enPassant;
};

//prototypes
void winner(bool turn, bool draw);
void inputClear();
void mainMenu();
void displayBoard(Piece board[10][10], bool turn);
void displayPiece(int a, int c, int d, Piece board[10][10]);
string validInput();
bool moveDriver(Piece board[10][10], bool turn, bool botsTurn, bool& draw);
void convertToPosition(string move, int& moveRowStart, int& moveColStart, int& moveRowEnd, int& moveColEnd);
bool validColor(Piece board[10][10], bool turn, int moveRowStart, int moveColStart, int moveRowEnd, int moveColEnd);
void moveFinder(Piece board[10][10], bool turn, vector <int>& possibleMovesStart, vector <int>& possibleMovesEnd, vector <int>& possibleAttacksStart, vector <int>& possibleAttacksEnd);
void addStart(int selectRow, int selectCol, vector <int>& possibleMovesStart);
void clearPassant(Piece board[10][10], bool turn);
void pawn(Piece board[10][10], int selectRow, int selectCol, bool turn, vector <int>& possibleMovesStart, vector <int>& possibleMovesEnd, vector <int>& possibleAttacksStart, vector <int>& possibleAttacksEnd);
void knight(Piece board[10][10], int selectRow, int selectCol, bool turn, vector <int>& possibleMovesStart, vector <int>& possibleMovesEnd, vector <int>& possibleAttacksStart, vector <int>& possibleAttacksEnd);
void rook(Piece board[10][10], int selectRow, int selectCol, bool turn, vector <int>& possibleMovesStart, vector <int>& possibleMovesEnd, vector <int>& possibleAttacksStart, vector <int>& possibleAttacksEnd);
void bishop(Piece board[10][10], int selectRow, int selectCol, bool turn, vector <int>& possibleMovesStart, vector <int>& possibleMovesEnd, vector <int>& possibleAttacksStart, vector <int>& possibleAttacksEnd);
void queen(Piece board[10][10], int selectRow, int selectCol, bool turn, vector <int>& possibleMovesStart, vector <int>& possibleMovesEnd, vector <int>& possibleAttacksStart, vector <int>& possibleAttacksEnd);
void king(Piece board[10][10], int selectRow, int selectCol, bool turn, vector <int>& possibleMovesStart, vector <int>& possibleMovesEnd, vector <int>& possibleAttacksStart, vector <int>& possibleAttacksEnd);
bool move(bool test, bool turn, Piece board[10][10], int startRow, int startCol, int endRow, int endCol);
bool check(Piece board[10][10], bool turn, bool normalCheck, int selectRow, int selectCol);
void swapPawn(Piece board[10][10], bool turn, bool botsTurn, int row, int col);
void merge(vector <int>possibleMovesStart, vector <int>possibleMovesEnd, vector <int>possibleAttacksStart, vector <int>possibleAttacksEnd, vector <int>& allPossibleMovesStart, vector <int>& allPossibleMovesEnd);
void botAlgorithm(
	Piece board[10][10],
	bool turn,
	bool& validMove,
	int& moveRowStart,
	int& moveColStart,
	int& moveRowEnd,
	int& moveColEnd,
	vector <int>& possibleMovesStart,
	vector <int>& possibleMovesEnd,
	vector <int>& possibleAttacksStart,
	vector <int>& possibleAttacksEnd,
	vector <int>& allPossibleMovesStart,
	vector <int>& allPossibleMovesEnd
);


//constants

const string BLACK_SQUARE = "."; //symbol representing the black squares on the display board
const string WHITE_SQUARE = "*";//symbol representing the white squares on the display board
//         /,\     /.-_  |||||    (+)     \O/
//  ( )    \ /    /   _)  | |    \^^^/   \^^^/
//  | |    | |    |  |    | |     |||     | |
// /   \  /   \  /    \  /   \   /   \   /   \
//base design for pieces
// 
//all art for display pieces (lines in all white constants are to distinguish the color)
const string PAWN_ART_WHITE[4] = {
		"         ",
		"   (/)   ",
		"   |/|   ",
		"  ////\\  "
};
const string BISHOP_ART_WHITE[4] = {
	"   /'\\   ",
	"   \\//   ",
	"   |/|   ",
	"  ////\\  ",
};
const string KNIGHT_ART_WHITE[4] = {
	"   /.-_  ",
	"  ////_) ",
	"  |//|   ",
	" /////\\  "
};
const string ROOK_ART_WHITE[4] = {
	"  |||||  ",
	"   |/|   ",
	"   |/|   ",
	"  ////\\  "
};
const string KING_ART_WHITE[4] = {
	"   (+)   ",
	"  \\^^^/  ",
	"   |/|   ",
	"  ////\\  "
};
const string QUEEN_ART_WHITE[4] = {
	"   \\O/   ",
	"  \\^^^/  ",
	"   |/|   ",
	"  ////\\  "
};

const string PAWN_ART_BLACK[4] = {
	"         ",
	"   ( )   ",
	"   | |   ",
	"  /   \\  "
};
const string BISHOP_ART_BLACK[4] = {
	"   /'\\   ",
	"   \\ /   ",
	"   | |   ",
	"  /   \\  ",
};
const string KNIGHT_ART_BLACK[4] = {
	"   /.-_  ",
	"  /   _) ",
	"  |  |   ",
	" /    \\  "
};
const string ROOK_ART_BLACK[4] = {
	"  |||||  ",
	"   | |   ",
	"   | |   ",
	"  /   \\  "
};
const string KING_ART_BLACK[4] = {
	"   (+)   ",
	"  \\^^^/  ",
	"   | |   ",
	"  /   \\  "
};
const string QUEEN_ART_BLACK[4] = {
	"   \\O/   ",
	"  \\^^^/  ",
	"   | |   ",
	"  /   \\  "
};




#endif // !HEADER_H
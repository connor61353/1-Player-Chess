#include "header.h"

int main() {
	//variables
	//rooks and pawns are unique due to enPassant and castle markers
	srand(time(0)); //seeds rand
	Piece e = { "e", "e" }; //empty space
	Piece b = { "\0", "\0" }; //boundary line of board
	Piece wp1 = { "w", "p" }; //white pawn 1
	Piece wp2 = { "w", "p" }; //white pawn 2
	Piece wp3 = { "w", "p" }; //white pawn 3
	Piece wp4 = { "w", "p" }; //white pawn 4
	Piece wp5 = { "w", "p" }; //white pawn 5
	Piece wp6 = { "w", "p" }; //white pawn 6
	Piece wp7 = { "w", "p" }; //white pawn 7
	Piece wp8 = { "w", "p" }; //white pawn 8
	Piece bp1 = { "b", "p" }; //black pawn 1
	Piece bp2 = { "b", "p" }; //black pawn 2
	Piece bp3 = { "b", "p" }; //black pawn 3
	Piece bp4 = { "b", "p" }; //black pawn 4
	Piece bp5 = { "b", "p" }; //black pawn 5
	Piece bp6 = { "b", "p" }; //black pawn 6
	Piece bp7 = { "b", "p" }; //black pawn 7
	Piece bp8 = { "b", "p" }; //black pawn 8
	Piece wrL = { "w", "r", true }; //white rook left
	Piece wrR = { "w", "r", true }; //white rook right
	Piece brL = { "b", "r", true }; //black rook left
	Piece brR = { "b", "r", true }; //black rook right
	Piece wk = { "w", "k" }; //white knight
	Piece bk = { "b", "k" }; //black knight
	Piece wb = { "w", "b" }; //white bishop
	Piece bb = { "b", "b" }; //black bighop
	Piece wq = { "w", "q" }; //white queen
	Piece bq = { "b", "q" }; //black queen
	Piece wK = { "w", "K", true }; //white king
	Piece bK = { "b", "K", true }; //black king
	Piece board[10][10] = { //variable used to track location of each piece as the game is played, initialized with starting positions of a chess board
		{b,b,b,b,b,b,b,b,b,b},
		{b, brL, bk, bb, bq, bK, bb, bk, brR, b},
		{b, bp1, bp2, bp3, bp4, bp5, bp6, bp7, bp8, b},
		{b, e, e, e, e, e, e, e, e, b},
		{b, e, e, e, e, e, e, e, e, b},
		{b, e, e, e, e, e, e, e, e, b},
		{b, e, e, e, e, e, e, e, e, b},
		{b, wp1, wp2, wp3, wp4, wp5, wp6, wp7, wp8, b},
		{b, wrL, wk, wb, wq, wK, wb, wk, wrR, b},
		{b,b,b,b,b,b,b,b,b,b},
	};
	/*Piece board[10][10]{
		{b,b,b,b,b,b,b,b,b,b},
		{b,e,e,e,e,e,e,e,e,b},
		{b,e,wK,e,e,e,e,e,e,b},
		{b,e,e,e,e,e,e,e,e,b},
		{b,e,e,e,e,e,e,e,e,b},
		{b,e,e,e,e,e,e,e,e,b},
		{b,e,e,e,e,e,e,e,e,b},
		{b,e,e,e,e,e,e,e,e,b},
		{b,e,e,e,bK,e,e,e,e,b},
		{b,b,b,b,b,b,b,b,b,b}
	};*/
	bool botsTurn = rand() % 2; //assigns bot to white or black (opponent turn)
	bool turn = true; //sets first move to white
	//true = white's turn
	//false = black's turn

	bool gameOver = false; //determines if game continues
	bool draw = false; //determines if game ended in a draw

	//main menue
	mainMenu();

	//displays starting board
	displayBoard(board, turn);
	
	//runs turns
	while (!gameOver) {
		//clears en passants
		clearPassant(board, turn);

		//takes input, executes move (checks for check, checkmate, and draw)
		gameOver = moveDriver(board, turn, botsTurn, draw);

		//changes turn
		turn = !turn;

		//movefinder (finds set of moves for next turn)

		//displays board
		displayBoard(board, turn);
	}

	//ends game
	winner(turn, draw);

	return 0;
}
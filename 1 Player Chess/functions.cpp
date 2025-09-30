#include "header.h"

//determines winner or draw
void winner(bool turn, bool draw) {
	//draw
	if (draw == true) {
		cout << "--- Draw! ---\n\n";
	}
	//white wins
	else if (turn) {
		cout << "--- White Wins! ---\n\n";
	}
	//black wins
	else if (!turn) {
		cout << "--- Black Wins! ---\n\n";
	}
}
//clears input
void inputClear() {
	cin.clear();
	cin.ignore();
}

//main menu explaining input
void mainMenu() {
	string start; //input for "press enter to continue"

	//displays input instructions
	cout << "--- Welcome to Chess! ---\n\n";
	cout << "Input:\n";
	cout << "To make a move, type the location of the starting piece, then the place you want to move it\n";
	cout << "Ex. \"a2 a4\"\n\n";
	cout << "(for castling, move your king two to the left or right)\n\n";
	cout << "--- Press Enter to Start! ---\n";
	cin.ignore();
}

//displays gui board
void displayBoard(Piece board[10][10], bool turn) {
	bool checkerBoard = true;//determines checkerboard per row
	bool flip = true; //helps with illustrating cout statements

	//displays for white
	if (turn) {
		//rows of board
		for (int a = 1; a <= 8; a++) {
			if (a == 1) {
				cout << "     __________________________________________________________________________________________" << endl;
			}
			//0 = top of each row, 1 = middle 4 lines with pieces, 2 = bottom of each row
			for (int b = 0; b < 3; b++) {
				//checks for correct checker coloring
				if (checkerBoard) {
					//adds top or bottom
					if (b == 0 || b == 2) {
						cout << "     |";
						for (int i = 0; i < 8; i++) {
							if (flip) {
								for (int j = 0; j < 11; j++) {
									cout << WHITE_SQUARE;
								}
							}
							else {
								for (int j = 0; j < 11; j++) {
									cout << BLACK_SQUARE;
								}
							}
							//flips flip
							flip = !flip;
						}
						cout << "|" << endl;
					}
					//adds correct coloring, then displays correct art based on piece
					else {
						//for each row in square
						for (int c = 0; c < 4; c++) {
							//displays row numbers
							if (c == 2) {
								cout << "  " << (9 - a) << "  |";
							}
							else {
								cout << "     |";
							}
							//each element in board row
							for (int d = 1; d <= 8; d++) {
								//coloring
								if (d % 2 == 1) {
									cout << WHITE_SQUARE;
								}
								else {
									cout << BLACK_SQUARE;
								}

								displayPiece(a, c, d, board);

								//coloring
								if (d % 2 == 1) {
									cout << WHITE_SQUARE;
								}
								else {
									cout << BLACK_SQUARE;
								}
							}
							cout << "|";
							cout << endl;
						}
					}
				}
				else {
					if (b == 0 || b == 2) {
						cout << "     |";
						for (int i = 0; i < 8; i++) {
							if (!flip) {
								for (int j = 0; j < 11; j++) {
									cout << WHITE_SQUARE;
								}
							}
							else {
								for (int j = 0; j < 11; j++) {
									cout << BLACK_SQUARE;
								}
							}
							//flips flip
							flip = !flip;
						}
						cout << "|" << endl;
					}
					//adds correct coloring, then displays correct art based on piece
					else {
						//for each row in square
						for (int c = 0; c < 4; c++) {
							//displays row numbers
							if (c == 2) {
								cout << "  " << (9 - a) << "  |";
							}
							else {
								cout << "     |";
							}
							//each element in board row
							for (int d = 1; d <= 8; d++) {
								//coloring
								if (d % 2 == 0) {
									cout << WHITE_SQUARE;
								}
								else {
									cout << BLACK_SQUARE;
								}

								displayPiece(a, c, d, board);

								//coloring
								if (d % 2 == 0) {
									cout << WHITE_SQUARE;
								}
								else {
									cout << BLACK_SQUARE;
								}
							}
							cout << "|";
							cout << endl;
						}
					}
				}
			}
			//flips flag
			checkerBoard = !checkerBoard;
			if (a == 8) {
				cout << "     |________________________________________________________________________________________|" << endl;
			}
		}
	}
	//displays for black
	else {
		//rows of board
		for (int a = 8; a >= 1; a--) {
			if (a == 8) {
				cout << "     __________________________________________________________________________________________" << endl;
			}
			//0 = top of each row, 1 = middle 4 lines with pieces, 2 = bottom of each row
			for (int b = 0; b < 3; b++) {
				//checks for correct checker coloring
				if (checkerBoard) {
					//adds top or bottom
					if (b == 0 || b == 2) {
						cout << "     |";
						for (int i = 0; i < 8; i++) {
							if (flip) {
								for (int j = 0; j < 11; j++) {
									cout << WHITE_SQUARE;
								}
							}
							else {
								for (int j = 0; j < 11; j++) {
									cout << BLACK_SQUARE;
								}
							}
							//flips flip
							flip = !flip;
						}
						cout << "|" << endl;
					}
					//adds correct coloring, then displays correct art based on piece
					else {
						//for each row in square
						for (int c = 0; c < 4; c++) {
							//displays row numbers
							if (c == 2) {
								cout << "  " << (9 - a) << "  |";
							}
							else {
								cout << "     |";
							}
							//each element in board row
							for (int d = 8; d >= 1; d--) {
								//coloring
								if (d % 2 == 1) {
									cout << BLACK_SQUARE;
								}
								else {
									cout << WHITE_SQUARE;
								}

								displayPiece(a, c, d, board);

								//coloring
								if (d % 2 == 1) {
									cout << BLACK_SQUARE;
								}
								else {
									cout << WHITE_SQUARE;
								}
							}
							cout << "|";
							cout << endl;
						}
					}
				}
				else {
					if (b == 0 || b == 2) {
						cout << "     |";
						for (int i = 0; i < 8; i++) {
							if (!flip) {
								for (int j = 0; j < 11; j++) {
									cout << WHITE_SQUARE;
								}
							}
							else {
								for (int j = 0; j < 11; j++) {
									cout << BLACK_SQUARE;
								}
							}
							//flips flip
							flip = !flip;
						}
						cout << "|" << endl;
					}
					//adds correct coloring, then displays correct art based on piece
					else {
						//for each row in square
						for (int c = 0; c < 4; c++) {
							//displays row numbers
							if (c == 2) {
								cout << "  " << (9 - a) << "  |";
							}
							else {
								cout << "     |";
							}
							//each element in board row
							for (int d = 8; d >= 1; d--) {
								//coloring
								if (d % 2 == 0) {
									cout << BLACK_SQUARE;
								}
								else {
									cout << WHITE_SQUARE;
								}

								displayPiece(a, c, d, board);

								//coloring
								if (d % 2 == 0) {
									cout << BLACK_SQUARE;
								}
								else {
									cout << WHITE_SQUARE;
								}
							}
							cout << "|";
							cout << endl;
						}
					}
				}
			}
			//flips flag
			checkerBoard = !checkerBoard;
			if (a == 1) {
				cout << "     |________________________________________________________________________________________|" << endl;
			}
		}
	}
	//displays collumn letters
	if (turn) {
		cout << "                                                                                              \n";
		cout << "           A          B          C          D          E          F          G          H     \n";
		cout << "                                                                                              \n\n";
	}
	else {
		cout << "                                                                                              \n";
		cout << "           H          G          F          E          D          C          B          A     \n";
		cout << "                                                                                              \n\n";
	}

	if (turn) {
		cout << "----- White's Turn -----\n";
	}
	else {
		cout << "----- Black's Turn -----\n";
	}
}

//displays gui pieces
void displayPiece(int a, int c, int d, Piece board[10][10]) {
	//empty
	if (board[a][d].type == "e") {
		cout << "         ";
	}
	//pawn
	else if (board[a][d].color == "w" && board[a][d].type == "p") {
		cout << PAWN_ART_WHITE[c];
	}
	else if (board[a][d].color == "b" && board[a][d].type == "p") {
		cout << PAWN_ART_BLACK[c];
	}
	//rook
	else if (board[a][d].color == "w" && board[a][d].type == "r") {
		cout << ROOK_ART_WHITE[c];
	}
	else if (board[a][d].color == "b" && board[a][d].type == "r") {
		cout << ROOK_ART_BLACK[c];
	}
	//bishop
	else if (board[a][d].color == "w" && board[a][d].type == "b") {
		cout << BISHOP_ART_WHITE[c];
	}
	else if (board[a][d].color == "b" && board[a][d].type == "b") {
		cout << BISHOP_ART_BLACK[c];
	}
	//knight
	else if (board[a][d].color == "w" && board[a][d].type == "k") {
		cout << KNIGHT_ART_WHITE[c];
	}
	else if (board[a][d].color == "b" && board[a][d].type == "k") {
		cout << KNIGHT_ART_BLACK[c];
	}
	//king
	else if (board[a][d].color == "w" && board[a][d].type == "K") {
		cout << KING_ART_WHITE[c];
	}
	else if (board[a][d].color == "b" && board[a][d].type == "K") {
		cout << KING_ART_BLACK[c];
	}
	//queen
	else if (board[a][d].color == "w" && board[a][d].type == "q") {
		cout << QUEEN_ART_WHITE[c];
	}
	else if (board[a][d].color == "b" && board[a][d].type == "q") {
		cout << QUEEN_ART_BLACK[c];
	}
}

//takes valid input, returns string containing start and end positions
string validInput() {
	string startMove; //holds start position input
	string endMove; //holds end position input
	string moveLetters[8] = { "a", "b", "c", "d", "e", "f", "g", "h" }; //holds list of positional letters
	string moveNumbers[8] = { "1", "2", "3", "4", "5", "6", "7", "8" }; //holds list of positional numbers
	//each char in a correctly formatted potential move 
	//(must all be true to continue)
	bool startLetter; //col letter of start position flag
	bool startNumber; //row number of start position flag
	bool endLetter; //col letter of end position flag
	bool endNumber; //row number of end position flag
	bool gate1; //checks for valid input1
	bool gate2; //checks for valid input2
	bool pass = false; //determines if all format requirements have been passed
	//checks if move has been formatted correctly
	while (!pass) {
		startLetter = false;
		startNumber = false;
		endLetter = false;
		endNumber = false;
		gate1 = false;
		gate2 = false;

		cout << "Please enter a valid move: \n";
		//takes input1
		while (!gate1) {
			cin >> startMove;

			if (cin.fail() || startMove.length() < 2) {
				inputClear();
				cout << "Error: Invalid Start Input\n\n";
			}
			else {
				gate1 = true;
			}
		}
		//takes input2
		while (!gate2) {
			cin >> endMove;

			if (cin.fail() || endMove.length() < 2) {
				inputClear();
				cout << "Error: Invalid End Input\n\n";
			}
			else {
				gate2 = true;
			}
		}

		//checks valid input letters and inputs
		for (int a = 0; a < 8; a++) {
			if (startMove.substr(0, 1) == moveLetters[a]) {
				startLetter = true;
			}
			if (startMove.substr(1, 1) == moveNumbers[a]) {
				startNumber = true;
			}
			if (endMove.substr(0, 1) == moveLetters[a]) {
				endLetter = true;
			}
			if (endMove.substr(1, 1) == moveNumbers[a]) {
				endNumber = true;
			}
		}

		//if move passes all format requirements, returns move
		if (startLetter && startNumber && endLetter && endNumber) {
			pass = true;
		}
		else {
			inputClear();
			cout << "Error: Invalid Position(s)\n\n";
		}
	}
	//combines input to formatted move string
	return startMove + " " + endMove;
}

//checks for a valid move and executes it
//returns true unless checkmate or draw has been found
bool moveDriver(Piece board[10][10], bool turn, bool botsTurn, bool& draw) {
	bool checkmate = false; //determines if checkmate has been found
	bool validMove = false; //determines if the move in question is possible
	string inputMove; //holds input move the function checks against (Ex. "a1 a2")
	int moveRowStart; //holds starting row position
	int moveColStart; //holds starting col position
	int moveRowEnd; //holds end row position
	int moveColEnd; //holds end col position
	int randomIndex; //holds random index for opponent
	Piece startPiece; //holds starting piece
	Piece endPiece; //holds ending piece
	vector <int>possibleMovesStart; //list containing all non-attacking moves possible (start positions)
	vector <int>possibleMovesEnd; //list containing all non-attacking moves possible (end positings)
	vector <int>possibleAttacksStart; //list containing all attacks possible (start positions)
	vector <int>possibleAttacksEnd; //list containing all attacks possible (end positings)
	vector <int>allPossibleMovesStart; //list containing all moves possible (start positions)
	vector <int>allPossibleMovesEnd; //list containing all moves possible (end positions)

	//creates list of moves for user
	moveFinder(board, turn, possibleMovesStart, possibleMovesEnd, possibleAttacksStart, possibleAttacksEnd);

	//merges non-attacks and attacks into one array
	merge(possibleMovesStart, possibleMovesEnd, possibleAttacksStart, possibleAttacksEnd, allPossibleMovesStart, allPossibleMovesEnd);

	//checks for game end
	if (allPossibleMovesStart.size() == 0 && allPossibleMovesEnd.size() == 0) {
		//if not in check, but no moves left
		if (!(check(board, turn, true, 0, 0))) {
			draw = true;
		}
		//insufficient material
		//rules:
		// no pawns - must
		// combinations of pieces left
		// write for loop that counts pieces for both sides, if numbers are too low for BOTH SIDES
		//
		return true;
	}

	//runs until a vlaid move is found
	while (!validMove) {

		//takes formatted input before finding if move is possible
		//player turn
		if (turn != botsTurn) {
			do {
				//takes input
				inputMove = validInput();
				//coverts input to usable variables
				convertToPosition(inputMove, moveRowStart, moveColStart, moveRowEnd, moveColEnd);
			} while (!validColor(board, turn, moveRowStart, moveColStart, moveRowEnd, moveColEnd));
		}
		//bot's turn (input creation algorithm)
		else {
			botAlgorithm(
				board,
				turn,
				validMove,
				moveRowStart,
				moveColStart,
				moveRowEnd,
				moveColEnd,
				possibleMovesStart,
				possibleMovesEnd,
				possibleAttacksStart,
				possibleAttacksEnd,
				allPossibleMovesStart,
				allPossibleMovesEnd);
		}

		//traverses possible moves list
		for (int i = 0; i < allPossibleMovesStart.size(); i += 2) {
			//if selected move is on possible moves list
			if (moveRowStart == allPossibleMovesStart[i] && moveColStart == allPossibleMovesStart[i + 1] && moveRowEnd == allPossibleMovesEnd[i] && moveColEnd == allPossibleMovesEnd[i + 1]) {
				//executes move
				move(false, turn, board, moveRowStart, moveColStart, moveRowEnd, moveColEnd);

				//prompts user to swap pawn if needed
				if (turn) {
					if (board[moveRowEnd][moveColEnd].type == "p" && moveRowEnd == 1) {
						swapPawn(board, turn, botsTurn, moveRowEnd, moveColEnd);
					}
				}
				else {
					if (board[moveRowEnd][moveColEnd].type == "p" && moveRowEnd == 8) {
						swapPawn(board, turn, botsTurn, moveRowEnd, moveColEnd);
					}
				}

				//valid move has been found and executed
				validMove = true;
			}
		}
	}

	return false;
}

//converts letter/number format to row/col format
void convertToPosition(string move, int& moveRowStart, int& moveColStart, int& moveRowEnd, int& moveColEnd) {
	string letters[8] = { "a", "b", "c", "d", "e", "f", "g", "h" };
	string numbers[8] = { "1", "2", "3", "4", "5", "6", "7", "8" };

	for (int i = 0; i < 8; i++) {
		if (move.substr(0, 1) == letters[i]) {
			moveColStart = i + 1;
		}
		if (move.substr(3, 1) == letters[i]) {
			moveColEnd = i + 1;
		}
		if (move.substr(1, 1) == numbers[i]) {
			moveRowStart = (7 - i) + 1;
		}
		if (move.substr(4, 1) == numbers[i]) {
			moveRowEnd = (7 - i) + 1;
		}
	}
}

//returns true if the entered move starts with turn's color and ends with empty or opposite color
bool validColor(Piece board[10][10], bool turn, int moveRowStart, int moveColStart, int moveRowEnd, int moveColEnd) {
	bool cool = false;
	if (turn) {
		if (board[moveRowStart][moveColStart].color == "w") {
			if (board[moveRowEnd][moveColEnd].color != "w") {
				cool = true;
			}
		}
	}
	else {
		if (board[moveRowStart][moveColStart].color == "b") {
			if (board[moveRowEnd][moveColEnd].color != "b") {
				cool = true;
			}
		}
	}
	return cool;
}

//creates list of possible moves the current player can make
void moveFinder(Piece board[10][10], bool turn, vector <int>& possibleMovesStart, vector <int>& possibleMovesEnd, vector <int>& possibleAttacksStart, vector <int>& possibleAttacksEnd) {

	//creates rows and cols
	for (int a = 1; a <= 8; a++) {
		for (int b = 1; b <= 8; b++) {
			//white
			if (turn) {
				if (board[a][b].color == "w") {
					//adds all moves a selected piece could make without creating check
					if (board[a][b].type == "p") {
						pawn(board, a, b, turn, possibleMovesStart, possibleMovesEnd, possibleAttacksStart, possibleAttacksEnd);
					}
					else if (board[a][b].type == "r") {
						rook(board, a, b, turn, possibleMovesStart, possibleMovesEnd, possibleAttacksStart, possibleAttacksEnd);
					}
					else if (board[a][b].type == "k") {
						knight(board, a, b, turn, possibleMovesStart, possibleMovesEnd, possibleAttacksStart, possibleAttacksEnd);
					}
					else if (board[a][b].type == "b") {
						bishop(board, a, b, turn, possibleMovesStart, possibleMovesEnd, possibleAttacksStart, possibleAttacksEnd);
					}
					else if (board[a][b].type == "q") {
						queen(board, a, b, turn, possibleMovesStart, possibleMovesEnd, possibleAttacksStart, possibleAttacksEnd);
					}
					else if (board[a][b].type == "K") {
						king(board, a, b, turn, possibleMovesStart, possibleMovesEnd, possibleAttacksStart, possibleAttacksEnd);
					}
				}
			}
			//black
			else {
				if (board[a][b].color == "b") {
					//adds all moves a selected piece could make without creating check
					if (board[a][b].type == "p") {
						pawn(board, a, b, turn, possibleMovesStart, possibleMovesEnd, possibleAttacksStart, possibleAttacksEnd);
					}
					else if (board[a][b].type == "r") {
						rook(board, a, b, turn, possibleMovesStart, possibleMovesEnd, possibleAttacksStart, possibleAttacksEnd);
					}
					else if (board[a][b].type == "k") {
						knight(board, a, b, turn, possibleMovesStart, possibleMovesEnd, possibleAttacksStart, possibleAttacksEnd);
					}
					else if (board[a][b].type == "b") {
						bishop(board, a, b, turn, possibleMovesStart, possibleMovesEnd, possibleAttacksStart, possibleAttacksEnd);
					}
					else if (board[a][b].type == "q") {
						queen(board, a, b, turn, possibleMovesStart, possibleMovesEnd, possibleAttacksStart, possibleAttacksEnd);
					}
					else if (board[a][b].type == "K") {
						king(board, a, b, turn, possibleMovesStart, possibleMovesEnd, possibleAttacksStart, possibleAttacksEnd);
					}
				}
			}
		}
	}
}

//adds initial value to parallel vectors containing all possible moves
void addStart(int selectRow, int selectCol, vector <int>& possibleMovesStart) {
	possibleMovesStart.push_back(selectRow);
	possibleMovesStart.push_back(selectCol);
}

//resets all en passant marks made the player's last move
void clearPassant(Piece board[10][10], bool turn) {
	//white
	if (turn) {
		for (int a = 1; a <= 8; a++) {
			for (int b = 1; b <= 8; b++) {
				//if white pawn
				if (board[a][b].color == "w" && board[a][b].type == "p") {
					board[a][b].enPassant = false;
				}
			}
		}
	}
	//black
	else {
		for (int a = 1; a <= 8; a++) {
			for (int b = 1; b <= 8; b++) {
				//if black pawn
				if (board[a][b].color == "b" && board[a][b].type == "p") {
					board[a][b].enPassant = false;
				}
			}
		}
	}
}

//selectRow is the row position of the space being targeted
//selectCol is the col position of the space being targeted
//pawn moves
void pawn(Piece board[10][10], int selectRow, int selectCol, bool turn, vector <int>& possibleMovesStart, vector <int>& possibleMovesEnd, vector <int>& possibleAttacksStart, vector <int>& possibleAttacksEnd) {
	//white
	if (turn) {
		//1 space up
		if (board[selectRow - 1][selectCol].type == "e") {
			if (move(true, turn, board, selectRow, selectCol, selectRow - 1, selectCol)) {
				addStart(selectRow, selectCol, possibleMovesStart);
				possibleMovesEnd.push_back(selectRow - 1);
				possibleMovesEnd.push_back(selectCol);
			}
		}
		//2 spaces up
		//checks if start is in the correct row
		if (selectRow == 7) {
			if (board[selectRow - 2][selectCol].type == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow - 2, selectCol)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow - 2);
					possibleMovesEnd.push_back(selectCol);
				}
			}
		}
		//attack left
		if (board[selectRow - 1][selectCol - 1].color == "b") {
			if (move(true, turn, board, selectRow, selectCol, selectRow - 1, selectCol - 1)) {
				addStart(selectRow, selectCol, possibleAttacksStart);
				possibleAttacksEnd.push_back(selectRow - 1);
				possibleAttacksEnd.push_back(selectCol - 1);
			}
		}
		//en passant left
		if (board[selectRow - 1][selectCol - 1].color == "e") {
			if (board[selectRow][selectCol - 1].enPassant == true) {
				if (move(true, turn, board, selectRow, selectCol, selectRow - 1, selectCol - 1)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow - 1);
					possibleAttacksEnd.push_back(selectCol - 1);
				}
			}
		}
		//attack right
		if (board[selectRow - 1][selectCol + 1].color == "b") {
			if (move(true, turn, board, selectRow, selectCol, selectRow - 1, selectCol + 1)) {
				addStart(selectRow, selectCol, possibleAttacksStart);
				possibleAttacksEnd.push_back(selectRow - 1);
				possibleAttacksEnd.push_back(selectCol + 1);
			}
		}
		//en passant right
		if (board[selectRow - 1][selectCol + 1].color == "e") {
			if (board[selectRow][selectCol + 1].enPassant == true) {
				if (move(true, turn, board, selectRow, selectCol, selectRow - 1, selectCol + 1)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow - 1);
					possibleAttacksEnd.push_back(selectCol + 1);
				}
			}
		}
	}
	//black
	else {
		//1 space down
		if (board[selectRow + 1][selectCol].type == "e") {
			if (move(true, turn, board, selectRow, selectCol, selectRow + 1, selectCol)) {
				addStart(selectRow, selectCol, possibleMovesStart);
				possibleMovesEnd.push_back(selectRow + 1);
				possibleMovesEnd.push_back(selectCol);
			}
		}
		//2 spaces down
		//checks if start is in the correct row
		if (selectRow == 2) {
			if (board[selectRow + 2][selectCol].type == "e") {
				if (move(true, false, board, selectRow, selectCol, selectRow + 2, selectCol)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow + 2);
					possibleMovesEnd.push_back(selectCol);
				}
			}
		}
		//attack left
		if (board[selectRow + 1][selectCol - 1].color == "w") {
			if (move(true, turn, board, selectRow, selectCol, selectRow + 1, selectCol - 1)) {
				addStart(selectRow, selectCol, possibleAttacksStart);
				possibleAttacksEnd.push_back(selectRow + 1);
				possibleAttacksEnd.push_back(selectCol - 1);
			}
		}
		//en passant left
		if (board[selectRow + 1][selectCol - 1].color == "e") {
			if (board[selectRow][selectCol - 1].enPassant == true) {
				if (move(true, turn, board, selectRow, selectCol, selectRow + 1, selectCol - 1)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + 1);
					possibleAttacksEnd.push_back(selectCol - 1);
				}
			}
		}
		//attack right
		if (board[selectRow + 1][selectCol + 1].color == "w") {
			if (move(true, turn, board, selectRow, selectCol, selectRow + 1, selectCol + 1)) {
				addStart(selectRow, selectCol, possibleAttacksStart);
				possibleAttacksEnd.push_back(selectRow + 1);
				possibleAttacksEnd.push_back(selectCol + 1);
			}
		}
		//en passant right
		if (board[selectRow + 1][selectCol + 1].color == "e") {
			if (board[selectRow][selectCol + 1].enPassant == true) {
				if (move(true, turn, board, selectRow, selectCol, selectRow + 1, selectCol + 1)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + 1);
					possibleAttacksEnd.push_back(selectCol + 1);
				}
			}
		}
	}
}

//knight moves
void knight(Piece board[10][10], int selectRow, int selectCol, bool turn, vector <int>& possibleMovesStart, vector <int>& possibleMovesEnd, vector <int>& possibleAttacksStart, vector <int>& possibleAttacksEnd) {
	int knightRowMath[8] = { -2, -1, 1, 2, 2, 1, -1, -2 }; //math for possible knight placements
	int knightColMath[8] = { 1, 2, 2, 1, -1, -2, -2, -1 }; //math for possible knight placements

	//white
	if (turn) {
		for (int i = 0; i < 8; i++) {
			if (board[selectRow + knightRowMath[i]][selectCol + knightColMath[i]].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + knightRowMath[i], selectCol + knightColMath[i])) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow + knightRowMath[i]);
					possibleMovesEnd.push_back(selectCol + knightColMath[i]);
				}
			}
			else if (board[selectRow + knightRowMath[i]][selectCol + knightColMath[i]].color == "b") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + knightRowMath[i], selectCol + knightColMath[i])) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + knightRowMath[i]);
					possibleAttacksEnd.push_back(selectCol + knightColMath[i]);
				}
			}
		}
	}
	//black
	else {
		for (int i = 0; i < 8; i++) {
			if (board[selectRow + knightRowMath[i]][selectCol + knightColMath[i]].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + knightRowMath[i], selectCol + knightColMath[i])) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow + knightRowMath[i]);
					possibleMovesEnd.push_back(selectCol + knightColMath[i]);
				}
			}
			else if (board[selectRow + knightRowMath[i]][selectCol + knightColMath[i]].color == "w") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + knightRowMath[i], selectCol + knightColMath[i])) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + knightRowMath[i]);
					possibleAttacksEnd.push_back(selectCol + knightColMath[i]);
				}
			}
		}
	}
}

//rook moves
void rook(Piece board[10][10], int selectRow, int selectCol, bool turn, vector <int>& possibleMovesStart, vector <int>& possibleMovesEnd, vector <int>& possibleAttacksStart, vector <int>& possibleAttacksEnd) {
	int limitFinder = 0;
	//white
	if (turn) {
		//left
		while (board[selectRow][selectCol + limitFinder].type != "\0") {
			limitFinder--;

			if (board[selectRow][selectCol + limitFinder].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow);
					possibleMovesEnd.push_back(selectCol + limitFinder);
				}
			}
			else if (board[selectRow][selectCol + limitFinder].color == "b") {
				if (move(true, turn, board, selectRow, selectCol, selectRow, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow);
					possibleAttacksEnd.push_back(selectCol + limitFinder);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
		//right
		while (board[selectRow][selectCol + limitFinder].type != "\0") {
			limitFinder++;

			if (board[selectRow][selectCol + limitFinder].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow);
					possibleMovesEnd.push_back(selectCol + limitFinder);
				}
			}
			else if (board[selectRow][selectCol + limitFinder].color == "b") {
				if (move(true, turn, board, selectRow, selectCol, selectRow, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow);
					possibleAttacksEnd.push_back(selectCol + limitFinder);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
		//up
		while (board[selectRow + limitFinder][selectCol].type != "\0") {
			limitFinder--;

			if (board[selectRow + limitFinder][selectCol].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow + limitFinder);
					possibleMovesEnd.push_back(selectCol);
				}
			}
			else if (board[selectRow + limitFinder][selectCol].color == "b") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + limitFinder);
					possibleAttacksEnd.push_back(selectCol);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
		//down
		while (board[selectRow + limitFinder][selectCol].type != "\0") {
			limitFinder++;

			if (board[selectRow + limitFinder][selectCol].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow + limitFinder);
					possibleMovesEnd.push_back(selectCol);
				}
			}
			else if (board[selectRow + limitFinder][selectCol].color == "b") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + limitFinder);
					possibleAttacksEnd.push_back(selectCol);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
	}
	//black
	else {
		//left
		while (board[selectRow][selectCol + limitFinder].type != "\0") {
			limitFinder--;

			if (board[selectRow][selectCol + limitFinder].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow);
					possibleMovesEnd.push_back(selectCol + limitFinder);
				}
			}
			else if (board[selectRow][selectCol + limitFinder].color == "w") {
				if (move(true, turn, board, selectRow, selectCol, selectRow, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow);
					possibleAttacksEnd.push_back(selectCol + limitFinder);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
		//right
		while (board[selectRow][selectCol + limitFinder].type != "\0") {
			limitFinder++;

			if (board[selectRow][selectCol + limitFinder].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow);
					possibleMovesEnd.push_back(selectCol + limitFinder);
				}
			}
			else if (board[selectRow][selectCol + limitFinder].color == "w") {
				if (move(true, turn, board, selectRow, selectCol, selectRow, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow);
					possibleAttacksEnd.push_back(selectCol + limitFinder);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
		//up
		while (board[selectRow + limitFinder][selectCol].type != "\0") {
			limitFinder--;

			if (board[selectRow + limitFinder][selectCol].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow + limitFinder);
					possibleMovesEnd.push_back(selectCol);
				}
			}
			else if (board[selectRow + limitFinder][selectCol].color == "w") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + limitFinder);
					possibleAttacksEnd.push_back(selectCol);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
		//down
		while (board[selectRow + limitFinder][selectCol].type != "\0") {
			limitFinder++;

			if (board[selectRow + limitFinder][selectCol].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow + limitFinder);
					possibleMovesEnd.push_back(selectCol);
				}
			}
			else if (board[selectRow + limitFinder][selectCol].color == "w") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + limitFinder);
					possibleAttacksEnd.push_back(selectCol);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
	}
}

//bishop moves
void bishop(Piece board[10][10], int selectRow, int selectCol, bool turn, vector <int>& possibleMovesStart, vector <int>& possibleMovesEnd, vector <int>& possibleAttacksStart, vector <int>& possibleAttacksEnd) {
	int limitFinder = 0;

	//white
	if (turn) {
		//left up
		while (board[selectRow + limitFinder][selectCol + limitFinder].type != "\0") {
			limitFinder--;

			if (board[selectRow + limitFinder][selectCol + limitFinder].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow + limitFinder);
					possibleMovesEnd.push_back(selectCol + limitFinder);
				}
			}
			else if (board[selectRow + limitFinder][selectCol + limitFinder].color == "b") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + limitFinder);
					possibleAttacksEnd.push_back(selectCol + limitFinder);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
		//left down
		while (board[selectRow + limitFinder][selectCol - limitFinder].type != "\0") {
			limitFinder++;

			if (board[selectRow + limitFinder][selectCol - limitFinder].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol - limitFinder)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow + limitFinder);
					possibleMovesEnd.push_back(selectCol - limitFinder);
				}
			}
			else if (board[selectRow + limitFinder][selectCol - limitFinder].color == "b") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol - limitFinder)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + limitFinder);
					possibleAttacksEnd.push_back(selectCol - limitFinder);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
		//right up
		while (board[selectRow + limitFinder][selectCol - limitFinder].type != "\0") {
			limitFinder--;

			if (board[selectRow + limitFinder][selectCol - limitFinder].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol - limitFinder)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow + limitFinder);
					possibleMovesEnd.push_back(selectCol - limitFinder);
				}
			}
			else if (board[selectRow + limitFinder][selectCol - limitFinder].color == "b") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol - limitFinder)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + limitFinder);
					possibleAttacksEnd.push_back(selectCol - limitFinder);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
		//right down
		while (board[selectRow + limitFinder][selectCol + limitFinder].type != "\0") {
			limitFinder++;

			if (board[selectRow + limitFinder][selectCol + limitFinder].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow + limitFinder);
					possibleMovesEnd.push_back(selectCol + limitFinder);
				}
			}
			else if (board[selectRow + limitFinder][selectCol + limitFinder].color == "b") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + limitFinder);
					possibleAttacksEnd.push_back(selectCol + limitFinder);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
	}
	//black
	else {
		//left up
		while (board[selectRow + limitFinder][selectCol + limitFinder].type != "\0") {
			limitFinder--;

			if (board[selectRow + limitFinder][selectCol + limitFinder].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow + limitFinder);
					possibleMovesEnd.push_back(selectCol + limitFinder);
				}
			}
			else if (board[selectRow + limitFinder][selectCol + limitFinder].color == "w") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + limitFinder);
					possibleAttacksEnd.push_back(selectCol + limitFinder);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
		//left down
		while (board[selectRow + limitFinder][selectCol - limitFinder].type != "\0") {
			limitFinder++;

			if (board[selectRow + limitFinder][selectCol - limitFinder].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol - limitFinder)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow + limitFinder);
					possibleMovesEnd.push_back(selectCol - limitFinder);
				}
			}
			else if (board[selectRow + limitFinder][selectCol - limitFinder].color == "w") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol - limitFinder)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + limitFinder);
					possibleAttacksEnd.push_back(selectCol - limitFinder);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
		//right up
		while (board[selectRow + limitFinder][selectCol - limitFinder].type != "\0") {
			limitFinder--;

			if (board[selectRow + limitFinder][selectCol - limitFinder].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol - limitFinder)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow + limitFinder);
					possibleMovesEnd.push_back(selectCol - limitFinder);
				}
			}
			else if (board[selectRow + limitFinder][selectCol - limitFinder].color == "w") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol - limitFinder)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + limitFinder);
					possibleAttacksEnd.push_back(selectCol - limitFinder);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
		//right down
		while (board[selectRow + limitFinder][selectCol + limitFinder].type != "\0") {
			limitFinder++;

			if (board[selectRow + limitFinder][selectCol + limitFinder].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow + limitFinder);
					possibleMovesEnd.push_back(selectCol + limitFinder);
				}
			}
			else if (board[selectRow + limitFinder][selectCol + limitFinder].color == "w") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + limitFinder);
					possibleAttacksEnd.push_back(selectCol + limitFinder);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
	}
}

//queen moves
void queen(Piece board[10][10], int selectRow, int selectCol, bool turn, vector <int>& possibleMovesStart, vector <int>& possibleMovesEnd, vector <int>& possibleAttacksStart, vector <int>& possibleAttacksEnd) {
	int limitFinder = 0;

	//white
	if (turn) {
		//left
		while (board[selectRow][selectCol + limitFinder].type != "\0") {
			limitFinder--;

			if (board[selectRow][selectCol + limitFinder].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow);
					possibleMovesEnd.push_back(selectCol + limitFinder);
				}
			}
			else if (board[selectRow][selectCol + limitFinder].color == "b") {
				if (move(true, turn, board, selectRow, selectCol, selectRow, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow);
					possibleAttacksEnd.push_back(selectCol + limitFinder);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
		//right
		while (board[selectRow][selectCol + limitFinder].type != "\0") {
			limitFinder++;

			if (board[selectRow][selectCol + limitFinder].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow);
					possibleMovesEnd.push_back(selectCol + limitFinder);
				}
			}
			else if (board[selectRow][selectCol + limitFinder].color == "b") {
				if (move(true, turn, board, selectRow, selectCol, selectRow, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow);
					possibleAttacksEnd.push_back(selectCol + limitFinder);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
		//up
		while (board[selectRow + limitFinder][selectCol].type != "\0") {
			limitFinder--;

			if (board[selectRow + limitFinder][selectCol].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow + limitFinder);
					possibleMovesEnd.push_back(selectCol);
				}
			}
			else if (board[selectRow + limitFinder][selectCol].color == "b") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + limitFinder);
					possibleAttacksEnd.push_back(selectCol);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
		//down
		while (board[selectRow + limitFinder][selectCol].type != "\0") {
			limitFinder++;

			if (board[selectRow + limitFinder][selectCol].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow + limitFinder);
					possibleMovesEnd.push_back(selectCol);
				}
			}
			else if (board[selectRow + limitFinder][selectCol].color == "b") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + limitFinder);
					possibleAttacksEnd.push_back(selectCol);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
		//left up
		while (board[selectRow + limitFinder][selectCol + limitFinder].type != "\0") {
			limitFinder--;

			if (board[selectRow + limitFinder][selectCol + limitFinder].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow + limitFinder);
					possibleMovesEnd.push_back(selectCol + limitFinder);
				}
			}
			else if (board[selectRow + limitFinder][selectCol + limitFinder].color == "b") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + limitFinder);
					possibleAttacksEnd.push_back(selectCol + limitFinder);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
		//left down
		while (board[selectRow + limitFinder][selectCol - limitFinder].type != "\0") {
			limitFinder++;

			if (board[selectRow + limitFinder][selectCol - limitFinder].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol - limitFinder)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow + limitFinder);
					possibleMovesEnd.push_back(selectCol - limitFinder);
				}
			}
			else if (board[selectRow + limitFinder][selectCol - limitFinder].color == "b") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol - limitFinder)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + limitFinder);
					possibleAttacksEnd.push_back(selectCol - limitFinder);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
		//right up
		while (board[selectRow + limitFinder][selectCol - limitFinder].type != "\0") {
			limitFinder--;

			if (board[selectRow + limitFinder][selectCol - limitFinder].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol - limitFinder)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow + limitFinder);
					possibleMovesEnd.push_back(selectCol - limitFinder);
				}
			}
			else if (board[selectRow + limitFinder][selectCol - limitFinder].color == "b") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol - limitFinder)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + limitFinder);
					possibleAttacksEnd.push_back(selectCol - limitFinder);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
		//right down
		while (board[selectRow + limitFinder][selectCol + limitFinder].type != "\0") {
			limitFinder++;

			if (board[selectRow + limitFinder][selectCol + limitFinder].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow + limitFinder);
					possibleMovesEnd.push_back(selectCol + limitFinder);
				}
			}
			else if (board[selectRow + limitFinder][selectCol + limitFinder].color == "b") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + limitFinder);
					possibleAttacksEnd.push_back(selectCol + limitFinder);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
	}
	//black
	else {
		//left
		while (board[selectRow][selectCol + limitFinder].type != "\0") {
			limitFinder--;

			if (board[selectRow][selectCol + limitFinder].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow);
					possibleMovesEnd.push_back(selectCol + limitFinder);
				}
			}
			else if (board[selectRow][selectCol + limitFinder].color == "w") {
				if (move(true, turn, board, selectRow, selectCol, selectRow, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow);
					possibleAttacksEnd.push_back(selectCol + limitFinder);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
		//right
		while (board[selectRow][selectCol + limitFinder].type != "\0") {
			limitFinder++;

			if (board[selectRow][selectCol + limitFinder].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow);
					possibleMovesEnd.push_back(selectCol + limitFinder);
				}
			}
			else if (board[selectRow][selectCol + limitFinder].color == "w") {
				if (move(true, turn, board, selectRow, selectCol, selectRow, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow);
					possibleAttacksEnd.push_back(selectCol + limitFinder);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
		//up
		while (board[selectRow + limitFinder][selectCol].type != "\0") {
			limitFinder--;

			if (board[selectRow + limitFinder][selectCol].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow + limitFinder);
					possibleMovesEnd.push_back(selectCol);
				}
			}
			else if (board[selectRow + limitFinder][selectCol].color == "w") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + limitFinder);
					possibleAttacksEnd.push_back(selectCol);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
		//down
		while (board[selectRow + limitFinder][selectCol].type != "\0") {
			limitFinder++;

			if (board[selectRow + limitFinder][selectCol].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow + limitFinder);
					possibleMovesEnd.push_back(selectCol);
				}
			}
			else if (board[selectRow + limitFinder][selectCol].color == "w") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + limitFinder);
					possibleAttacksEnd.push_back(selectCol);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
		//left up
		while (board[selectRow + limitFinder][selectCol + limitFinder].type != "\0") {
			limitFinder--;

			if (board[selectRow + limitFinder][selectCol + limitFinder].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow + limitFinder);
					possibleMovesEnd.push_back(selectCol + limitFinder);
				}
			}
			else if (board[selectRow + limitFinder][selectCol + limitFinder].color == "w") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + limitFinder);
					possibleAttacksEnd.push_back(selectCol + limitFinder);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
		//left down
		while (board[selectRow + limitFinder][selectCol - limitFinder].type != "\0") {
			limitFinder++;

			if (board[selectRow + limitFinder][selectCol - limitFinder].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol - limitFinder)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow + limitFinder);
					possibleMovesEnd.push_back(selectCol - limitFinder);
				}
			}
			else if (board[selectRow + limitFinder][selectCol - limitFinder].color == "w") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol - limitFinder)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + limitFinder);
					possibleAttacksEnd.push_back(selectCol - limitFinder);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
		//right up
		while (board[selectRow + limitFinder][selectCol - limitFinder].type != "\0") {
			limitFinder--;

			if (board[selectRow + limitFinder][selectCol - limitFinder].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol - limitFinder)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow + limitFinder);
					possibleMovesEnd.push_back(selectCol - limitFinder);
				}
			}
			else if (board[selectRow + limitFinder][selectCol - limitFinder].color == "w") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol - limitFinder)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + limitFinder);
					possibleAttacksEnd.push_back(selectCol - limitFinder);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
		//right down
		while (board[selectRow + limitFinder][selectCol + limitFinder].type != "\0") {
			limitFinder++;

			if (board[selectRow + limitFinder][selectCol + limitFinder].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow + limitFinder);
					possibleMovesEnd.push_back(selectCol + limitFinder);
				}
			}
			else if (board[selectRow + limitFinder][selectCol + limitFinder].color == "w") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + limitFinder, selectCol + limitFinder)) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + limitFinder);
					possibleAttacksEnd.push_back(selectCol + limitFinder);
					break;
				}
			}
			else {
				break;
			}
		}
		limitFinder = 0;
	}
}

//king moves
void king(Piece board[10][10], int selectRow, int selectCol, bool turn, vector <int>& possibleMovesStart, vector <int>& possibleMovesEnd, vector <int>& possibleAttacksStart, vector <int>& possibleAttacksEnd) {
	int kingRowMath[8] = { -1, -1, -1, 0, 0, 1, 1, 1 }; //math for possible king placements
	int kingColMath[8] = { -1, 0, 1, -1, 1, -1, 0, 1 }; //math for possible king placements

	//white
	if (turn) {
		//spaces 1 over
		for (int i = 0; i < 8; i++) {
			if (board[selectRow + kingRowMath[i]][selectCol + kingColMath[i]].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + kingRowMath[i], selectCol + kingColMath[i])) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow + kingRowMath[i]);
					possibleMovesEnd.push_back(selectCol + kingColMath[i]);
				}
			} else if (board[selectRow + kingRowMath[i]][selectCol + kingColMath[i]].color == "b") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + kingRowMath[i], selectCol + kingColMath[i])) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + kingRowMath[i]);
					possibleAttacksEnd.push_back(selectCol + kingColMath[i]);
				}
			}
		}
		//castling
		if (board[selectRow][selectCol].castle == true) {
			//castle left
			if (board[selectRow][selectCol - 1].color == "e" && board[selectRow][selectCol - 2].color == "e" && board[selectRow][selectCol - 4].castle == true) {
				//spaces not in danger
				if (!(check(board, turn, false, selectRow, selectCol - 1))) {
					if (move(true, turn, board, selectRow, selectCol, selectRow, selectCol - 2)) {
						addStart(selectRow, selectCol, possibleMovesStart);
						possibleMovesEnd.push_back(selectRow);
						possibleMovesEnd.push_back(selectCol - 2);
					}
				}
			}
			//castle right
			if (board[selectRow][selectCol + 1].color == "e" && board[selectRow][selectCol + 2].color == "e" && board[selectRow][selectCol + 3].castle == true) {
				//spaces not in danger
				if (!(check(board, turn, false, selectRow, selectCol + 1))) {
					if (move(true, turn, board, selectRow, selectCol, selectRow, selectCol + 2)) {
						addStart(selectRow, selectCol, possibleMovesStart);
						possibleMovesEnd.push_back(selectRow);
						possibleMovesEnd.push_back(selectCol + 2);
					}
				}
			}
		}
	}
	//black
	else {
		//spaces 1 over
		for (int i = 0; i < 8; i++) {
			if (board[selectRow + kingRowMath[i]][selectCol + kingColMath[i]].color == "e") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + kingRowMath[i], selectCol + kingColMath[i])) {
					addStart(selectRow, selectCol, possibleMovesStart);
					possibleMovesEnd.push_back(selectRow + kingRowMath[i]);
					possibleMovesEnd.push_back(selectCol + kingColMath[i]);
				}
			}
			else if (board[selectRow + kingRowMath[i]][selectCol + kingColMath[i]].color == "w") {
				if (move(true, turn, board, selectRow, selectCol, selectRow + kingRowMath[i], selectCol + kingColMath[i])) {
					addStart(selectRow, selectCol, possibleAttacksStart);
					possibleAttacksEnd.push_back(selectRow + kingRowMath[i]);
					possibleAttacksEnd.push_back(selectCol + kingColMath[i]);
				}
			}
		}
		//castling
		if (board[selectRow][selectCol].castle == true) {
			//castle left
			if (board[selectRow][selectCol - 1].color == "e" && board[selectRow][selectCol - 2].color == "e" && board[selectRow][selectCol - 4].castle == true) {
				//spaces not in danger
				if (!(check(board, turn, false, selectRow, selectCol - 1))) {
					if (move(true, turn, board, selectRow, selectCol, selectRow, selectCol - 2)) {
						addStart(selectRow, selectCol, possibleMovesStart);
						possibleMovesEnd.push_back(selectRow);
						possibleMovesEnd.push_back(selectCol - 2);
					}
				}
			}
			//castle right
			if (board[selectRow][selectCol + 1].color == "e" && board[selectRow][selectCol + 2].color == "e" && board[selectRow][selectCol + 3].castle == true) {
				//spaces not in danger
				if (!(check(board, turn, false, selectRow, selectCol + 1))) {
					if (move(true, turn, board, selectRow, selectCol, selectRow, selectCol + 2)) {
						addStart(selectRow, selectCol, possibleMovesStart);
						possibleMovesEnd.push_back(selectRow);
						possibleMovesEnd.push_back(selectCol + 2);
					}
				}
			}
		}
	}
}

//returns false if move would put king in check
//tests/executes move
//botsTurn is unused
bool move(bool test, bool turn, Piece board[10][10], int startRow, int startCol, int endRow, int endCol) {
	Piece e = { "e", "e" }; //empty space
	Piece testBoard[10][10]; //copy board

	if (test) {
		//copies current board
		for (int a = 0; a < 10; a++) {
			for (int b = 0; b < 10; b++) {
				testBoard[a][b] = board[a][b];
			}
		}

		//executes move
		testBoard[endRow][endCol] = board[startRow][startCol];

		//sets old space to empty
		testBoard[startRow][startCol] = e;

		//checks for en passant
		//left
		if (testBoard[startRow][startCol - 1].enPassant == true) {
			//removes en passant pawn
			testBoard[startRow][startCol - 1] = e;
		}
		//right
		if (testBoard[startRow][startCol + 1].enPassant == true) {
			//removes en passant pawn
			testBoard[startRow][startCol + 1] = e;
		}

		//checks for castle
		if ((startCol == endCol - 2 || startCol == endCol + 2) && testBoard[endRow][endCol].type == "K") {
			//left
			if (endCol == startCol - 2) {
				//checks for empty space for long castle
				if (testBoard[endRow][endCol - 3].type == "e") {
					//moves rook
					testBoard[startRow][startCol - 1] = testBoard[startRow][startCol - 4];
					testBoard[startRow][startCol - 4] = e;
				}
			}
			//right
			if (endCol == startCol + 2) {
				//moves rook
				testBoard[startRow][startCol + 1] = testBoard[startRow][startCol + 3];
				testBoard[startRow][startCol + 3] = e;
			}
		}

		//checks if move would put king in check
		if (check(testBoard, turn, true, startRow, startCol)) {
			return false;
		}
		else {
			return true;
		}
	}
	else {
		//executes move
		board[endRow][endCol] = board[startRow][startCol];

		//sets old space to empty
		board[startRow][startCol] = e;

		//marks pawn for en passant if moved 2 spaces
		if (startRow == 2 || startRow == 7) {
			if (endRow == startRow - 2 || endRow == startRow + 2) {
				board[endRow][endCol].enPassant = true;
			}
		}

		//unmarks kings or rooks for castle right
		if (board[endRow][endCol].castle == true) {
			board[endRow][endCol].castle = false;
		}

		//checks for en passant
		//left
		if (board[startRow][startCol - 1].enPassant == true) {
			//removes en passant pawn
			board[startRow][startCol - 1] = e;
		}
		//right
		if (board[startRow][startCol + 1].enPassant == true) {
			//removes en passant pawn
			board[startRow][startCol + 1] = e;
		}

		//checks for castle
		if ((startCol == endCol - 2 || startCol == endCol + 2) && board[endRow][endCol].type == "K") {
			//left
			if (endCol == startCol - 2) {
				//checks for empty space for long castle
				if (board[endRow][endCol - 3].type == "e") {
					//moves rook
					board[startRow][startCol - 4].castle = false;
					board[startRow][startCol - 1] = board[startRow][startCol - 4];
					board[startRow][startCol - 4] = e;
				}
			}
			//right
			if (endCol == startCol + 2) {
				//moves rook
				board[startRow][startCol + 3].castle = false;
				board[startRow][startCol + 1] = board[startRow][startCol + 3];
				board[startRow][startCol + 3] = e;
			}
			//removes castling rights from king
			board[endRow][endCol].castle = false;
		}
	}

	return true;
}

//returns true if selected space is in check
bool check(Piece board[10][10], bool turn, bool normalCheck, int selectRow, int selectCol) {
	int limitFinder = -1; //math added until border is found
	int knightRowMath[8] = { -2, -1, 1, 2, 2, 1, -1, -2 }; //math for possible knight placements
	int knightColMath[8] = { 1, 2, 2, 1, -1, -2, -2, -1 }; //math for possible knight placements
	int kingRowMath[8] = { -1, -1, -1, 0, 0, 1, 1, 1 }; //math for possible king placements
	int kingColMath[8] = { -1, 0, 1, -1, 1, -1, 0, 1 }; //math for possible king placements

	//finds king
	if (normalCheck) {
		//white
		if (turn) {
			for (int a = 1; a <= 8; a++) {
				for (int b = 1; b <= 8; b++) {
					if (board[a][b].color == "w" && board[a][b].type == "K") {
						selectRow = a;
						selectCol = b;
					}
				}
			}
		}
		//black
		else {
			for (int a = 1; a <= 8; a++) {
				for (int b = 1; b <= 8; b++) {
					if (board[a][b].color == "b" && board[a][b].type == "K") {
						selectRow = a;
						selectCol = b;
					}
				}
			}
		}
	}

	//checks for dangers
	//white
	if (turn) {
		//board[selectRow][selectCol]

		//pawns
		//left
		if (board[selectRow - 1][selectCol - 1].color == "b" && board[selectRow - 1][selectCol - 1].type == "p") {
			return true;
		}
		//right
		if (board[selectRow - 1][selectCol + 1].color == "b" && board[selectRow - 1][selectCol + 1].type == "p") {
			return true;
		}

		//knights
		for (int i = 0; i < 8; i++) {
			if (board[selectRow + knightRowMath[i]][selectCol + knightColMath[i]].color == "b" && board[selectRow + knightRowMath[i]][selectCol + knightColMath[i]].type == "k") {
				return true;
			}
		}

		//rook/queen
		//left
		while (board[selectRow][selectCol + limitFinder].type != "\0" && board[selectRow][selectCol + limitFinder].color != "w") {
			limitFinder--;

			if (board[selectRow][selectCol + limitFinder].color == "b") {
				if (board[selectRow][selectCol + limitFinder].type == "r" || board[selectRow][selectCol + limitFinder].type == "q") {
					return true;
				}
			}
		}
		limitFinder = 1;
		//right
		while (board[selectRow][selectCol + limitFinder].type != "\0" && board[selectRow][selectCol + limitFinder].color != "w") {
			limitFinder++;

			if (board[selectRow][selectCol + limitFinder].color == "b") {
				if (board[selectRow][selectCol + limitFinder].type == "r" || board[selectRow][selectCol + limitFinder].type == "q") {
					return true;
				}
			}
		}
		limitFinder = -1;
		//up
		while (board[selectRow + limitFinder][selectCol].type != "\0" && board[selectRow + limitFinder][selectCol].color != "w") {
			limitFinder--;

			if (board[selectRow + limitFinder][selectCol].color == "b") {
				if (board[selectRow + limitFinder][selectCol].type == "r" || board[selectRow + limitFinder][selectCol].type == "q") {
					return true;
				}
			}
		}
		limitFinder = 1;
		//down
		while (board[selectRow + limitFinder][selectCol].type != "\0" && board[selectRow + limitFinder][selectCol].color != "w") {
			limitFinder++;

			if (board[selectRow + limitFinder][selectCol].color == "b") {
				if (board[selectRow + limitFinder][selectCol].type == "r" || board[selectRow + limitFinder][selectCol].type == "q") {
					return true;
				}
			}
		}
		limitFinder = -1;

		//bishop/queen
		//left up
		while (board[selectRow + limitFinder][selectCol + limitFinder].type != "\0" && board[selectRow + limitFinder][selectCol + limitFinder].color != "w") {
			limitFinder--;

			if (board[selectRow + limitFinder][selectCol + limitFinder].color == "b") {
				if (board[selectRow + limitFinder][selectCol + limitFinder].type == "r" || board[selectRow + limitFinder][selectCol + limitFinder].type == "q") {
					return true;
				}
			}
		}
		limitFinder = 1;
		//left down
		while (board[selectRow + limitFinder][selectCol - limitFinder].type != "\0" && board[selectRow + limitFinder][selectCol - limitFinder].color != "w") {
			limitFinder++;

			if (board[selectRow + limitFinder][selectCol - limitFinder].color == "b") {
				if (board[selectRow + limitFinder][selectCol - limitFinder].type == "r" || board[selectRow + limitFinder][selectCol - limitFinder].type == "q") {
					return true;
				}
			}
		}
		limitFinder = -1;
		//right up
		while (board[selectRow + limitFinder][selectCol - limitFinder].type != "\0" && board[selectRow + limitFinder][selectCol - limitFinder].color != "w") {
			limitFinder--;

			if (board[selectRow + limitFinder][selectCol - limitFinder].color == "b") {
				if (board[selectRow + limitFinder][selectCol - limitFinder].type == "r" || board[selectRow + limitFinder][selectCol - limitFinder].type == "q") {
					return true;
				}
			}
		}
		limitFinder = 1;
		//right down
		while (board[selectRow + limitFinder][selectCol + limitFinder].type != "\0" && board[selectRow + limitFinder][selectCol + limitFinder].color != "w") {
			limitFinder++;

			if (board[selectRow + limitFinder][selectCol + limitFinder].color == "b") {
				if (board[selectRow + limitFinder][selectCol + limitFinder].type == "r" || board[selectRow + limitFinder][selectCol + limitFinder].type == "q") {
					return true;
				}
			}
		}
	}
	//black
	else {
		//pawns
		//left
		if (board[selectRow + 1][selectCol - 1].color == "w" && board[selectRow + 1][selectCol - 1].type == "p") {
			return true;
		}
		//right
		if (board[selectRow + 1][selectCol + 1].color == "w" && board[selectRow + 1][selectCol + 1].type == "p") {
			return true;
		}

		//knights
		for (int i = 0; i < 8; i++) {
			if (board[selectRow + knightRowMath[i]][selectCol + knightColMath[i]].color == "w" && board[selectRow + knightRowMath[i]][selectCol + knightColMath[i]].type == "k") {
				return true;
			}
		}

		//rook/queen
		//left
		while (board[selectRow][selectCol + limitFinder].type != "\0" && board[selectRow][selectCol + limitFinder].color != "b") {
			limitFinder--;

			if (board[selectRow][selectCol + limitFinder].color == "w") {
				if (board[selectRow][selectCol + limitFinder].type == "r" || board[selectRow][selectCol + limitFinder].type == "q") {
					return true;
				}
			}
		}
		limitFinder = 1;
		//right
		while (board[selectRow][selectCol + limitFinder].type != "\0" && board[selectRow][selectCol + limitFinder].color != "b") {
			limitFinder++;

			if (board[selectRow][selectCol + limitFinder].color == "w") {
				if (board[selectRow][selectCol + limitFinder].type == "r" || board[selectRow][selectCol + limitFinder].type == "q") {
					return true;
				}
			}
		}
		limitFinder = -1;
		//up
		while (board[selectRow + limitFinder][selectCol].type != "\0" && board[selectRow + limitFinder][selectCol].color != "b") {
			limitFinder--;

			if (board[selectRow + limitFinder][selectCol].color == "w") {
				if (board[selectRow + limitFinder][selectCol].type == "r" || board[selectRow + limitFinder][selectCol].type == "q") {
					return true;
				}
			}
		}
		limitFinder = 1;
		//down
		while (board[selectRow + limitFinder][selectCol].type != "\0" && board[selectRow + limitFinder][selectCol].color != "b") {
			limitFinder++;

			if (board[selectRow + limitFinder][selectCol].color == "w") {
				if (board[selectRow + limitFinder][selectCol].type == "r" || board[selectRow + limitFinder][selectCol].type == "q") {
					return true;
				}
			}
		}
		limitFinder = -1;

		//bishop/queen
		//left up
		while (board[selectRow + limitFinder][selectCol + limitFinder].type != "\0" && board[selectRow + limitFinder][selectCol + limitFinder].color != "b") {
			limitFinder--;

			if (board[selectRow + limitFinder][selectCol + limitFinder].color == "w") {
				if (board[selectRow + limitFinder][selectCol + limitFinder].type == "r" || board[selectRow + limitFinder][selectCol + limitFinder].type == "q") {
					return true;
				}
			}
		}
		limitFinder = 1;
		//left down
		while (board[selectRow + limitFinder][selectCol - limitFinder].type != "\0" && board[selectRow + limitFinder][selectCol - limitFinder].color != "b") {
			limitFinder++;

			if (board[selectRow + limitFinder][selectCol - limitFinder].color == "w") {
				if (board[selectRow + limitFinder][selectCol - limitFinder].type == "r" || board[selectRow + limitFinder][selectCol - limitFinder].type == "q") {
					return true;
				}
			}
		}
		limitFinder = -1;
		//right up
		while (board[selectRow + limitFinder][selectCol - limitFinder].type != "\0" && board[selectRow + limitFinder][selectCol - limitFinder].color != "b") {
			limitFinder--;

			if (board[selectRow + limitFinder][selectCol - limitFinder].color == "w") {
				if (board[selectRow + limitFinder][selectCol - limitFinder].type == "r" || board[selectRow + limitFinder][selectCol - limitFinder].type == "q") {
					return true;
				}
			}
		}
		limitFinder = 1;
		//right down
		while (board[selectRow + limitFinder][selectCol + limitFinder].type != "\0" && board[selectRow + limitFinder][selectCol + limitFinder].color != "b") {
			limitFinder++;

			if (board[selectRow + limitFinder][selectCol + limitFinder].color == "w") {
				if (board[selectRow + limitFinder][selectCol + limitFinder].type == "r" || board[selectRow + limitFinder][selectCol + limitFinder].type == "q") {
					return true;
				}
			}
		}
	}
}

//exchanges pawn for new piece at end of board
void swapPawn(Piece board[10][10], bool turn, bool botsTurn, int row, int col) {
	Piece wr = { "w", "r", false }; //default white rook
	Piece br = { "b", "r", false }; //default black rook
	Piece wk = { "w", "k" }; //white knight
	Piece bk = { "b", "k" }; //black knight
	Piece wb = { "w", "b" }; //white bishop
	Piece bb = { "b", "b" }; //black bighop
	Piece wq = { "w", "q" }; //white queen
	Piece bq = { "b", "q" }; //black queen
	string possibleSwaps[4] = { "q","k","b","r" };
	int randomIndex = rand() % 4;

	bool done = false;
	string newType;
	cout << "-------------- Pawn Exchange! --------------" << endl;
	cout << "Enter the piece you would like to exchange:" << endl;
	cout << "q - queen" << endl;
	cout << "k - knight" << endl;
	cout << "b - bishop" << endl;
	cout << "r - rook" << endl;

	//continues until valid input is found
	while (!done) {
		//takes input
		if (turn != botsTurn) {
			cin >> newType;
		}
		else {
			newType = possibleSwaps[randomIndex];
		}

		if (cin.fail()) {
			inputClear();
			cout << "Invalid Piece: Please try again!" << endl;
		}
		else {
			if (newType == "q" || newType == "queen") {
				done = true;
				if (turn) {
					board[row][col] = wq;
				}
				else {
					board[row][col] = bq;
				}
			}
			else if (newType == "k" || newType == "knight") {
				done = true;
				if (turn) {
					board[row][col] = wk;
				}
				else {
					board[row][col] = bk;
				}
			}
			else if (newType == "b" || newType == "bishop") {
				done = true;
				if (turn) {
					board[row][col] = wb;
				}
				else {
					board[row][col] = bb;
				}
			}
			else if (newType == "r" || newType == "rook") {
				done = true;
				if (turn) {
					board[row][col] = wr;
				}
				else {
					board[row][col] = br;
				}
			}
		}
	}
}

//merges non-attacks and attacks into one vector (per start and end)
void merge(vector <int>possibleMovesStart, vector <int>possibleMovesEnd, vector <int>possibleAttacksStart, vector <int>possibleAttacksEnd, vector <int>& allPossibleMovesStart, vector <int>& allPossibleMovesEnd) {
	for (int i = 0; i < possibleMovesStart.size(); i++) {
		allPossibleMovesStart.push_back(possibleMovesStart[i]);
	}
	for (int i = 0; i < possibleMovesEnd.size(); i++) {
		allPossibleMovesEnd.push_back(possibleMovesEnd[i]);
	}
	for (int i = 0; i < possibleAttacksStart.size(); i++) {
		allPossibleMovesStart.push_back(possibleAttacksStart[i]);
	}
	for (int i = 0; i < possibleAttacksEnd.size(); i++) {
		allPossibleMovesEnd.push_back(possibleAttacksEnd[i]);
	}
}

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
) {
	int randomIndex; //holds random index for opponent

	while (!validMove) {
		//move(true, turn, board, selectRow, selectCol, selectRow - 1, selectCol)
		//if an attack is possible, randomly selects an attack that does not put that piece in danger
		if (possibleAttacksStart.size() > 0) {
			randomIndex = rand() % possibleAttacksStart.size();
			//formats index
			if (randomIndex % 2 == 1) {
				randomIndex--;
			}
			//checks if the move is safe for the piece
			//checks if the piece would be in check
			if (!(check(board, turn, false, possibleAttacksEnd[randomIndex], possibleAttacksEnd[randomIndex + 1])) ||
				//if the attack is pawn v anything (Including en passant!!)
				(board[possibleAttacksStart[randomIndex]][possibleAttacksStart[randomIndex+1]].type == "p") ||
				//if the attack is bishop/knight v anything bishop/knight and above
				(
					(
						(board[possibleAttacksStart[randomIndex]][possibleAttacksStart[randomIndex + 1]].type == "b") ||
						(board[possibleAttacksStart[randomIndex]][possibleAttacksStart[randomIndex + 1]].type == "k")
					) &&
					(
						board[possibleAttacksEnd[randomIndex]][possibleAttacksEnd[randomIndex + 1]].type != "p"
					)
				) ||
				(
					(board[possibleAttacksStart[randomIndex]][possibleAttacksStart[randomIndex + 1]].type == "r") &&
					(
						board[possibleAttacksEnd[randomIndex]][possibleAttacksEnd[randomIndex + 1]].type != "p" &&
						board[possibleAttacksEnd[randomIndex]][possibleAttacksEnd[randomIndex + 1]].type != "b" &&
						board[possibleAttacksEnd[randomIndex]][possibleAttacksEnd[randomIndex + 1]].type != "k"
					)
				) ||
					(
						board[possibleAttacksStart[randomIndex]][possibleAttacksStart[randomIndex + 1]].type == "q" &&
						board[possibleAttacksEnd[randomIndex]][possibleAttacksEnd[randomIndex + 1]].type != "q"
					)
				) {
				moveRowStart = possibleAttacksStart[randomIndex];
				moveColStart = possibleAttacksStart[randomIndex + 1];
				moveRowEnd = possibleAttacksEnd[randomIndex];
				moveColEnd = possibleAttacksEnd[randomIndex + 1];
				validMove = true;
			}
			//move would put that piece in danger is removed from list
			else {
				possibleAttacksStart.erase(next(possibleAttacksStart.begin(), randomIndex + 1));
				possibleAttacksStart.erase(next(possibleAttacksStart.begin(), randomIndex));
				possibleAttacksEnd.erase(next(possibleAttacksEnd.begin(), randomIndex + 1));
				possibleAttacksEnd.erase(next(possibleAttacksEnd.begin(), randomIndex));
			}
		}
		//if an attack is not possible without putting a piece in danger, tries moving normally without putting it in danger;
		else if (possibleMovesStart.size() > 0) {
			randomIndex = rand() % possibleMovesStart.size();
			if (randomIndex % 2 == 1) {
				randomIndex--;
			}
			//checks if the move is safe for the piece
			if (!(check(board, turn, false, possibleMovesEnd[randomIndex], possibleMovesEnd[randomIndex + 1]))) {
				moveRowStart = possibleMovesStart[randomIndex];
				moveColStart = possibleMovesStart[randomIndex + 1];
				moveRowEnd = possibleMovesEnd[randomIndex];
				moveColEnd = possibleMovesEnd[randomIndex + 1];
				validMove = true;
			}
			//move would put that piece in danger is removed from list
			else {
				possibleMovesStart.erase(next(possibleMovesStart.begin(), randomIndex + 1));
				possibleMovesStart.erase(next(possibleMovesStart.begin(), randomIndex));
				possibleMovesEnd.erase(next(possibleMovesEnd.begin(), randomIndex + 1));
				possibleMovesEnd.erase(next(possibleMovesEnd.begin(), randomIndex));
			}
		}
		//if no move can be made without putting a piece in danger, tries move at random
		else {
			randomIndex = rand() % allPossibleMovesStart.size();
			if (randomIndex % 2 == 1) {
				randomIndex--;
			}

			moveRowStart = possibleMovesStart[randomIndex];
			moveColStart = possibleMovesStart[randomIndex + 1];
			moveRowEnd = possibleMovesEnd[randomIndex];
			moveColEnd = possibleMovesEnd[randomIndex + 1];
			validMove = true;
		}
	}
}
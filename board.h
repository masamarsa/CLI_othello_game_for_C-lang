#ifndef OTHELLO_BOARD_H
#define OTHELLO_BOARD_H

enum { BOARD_SIZE = 8, DIRECTION_COUNT = 8 };

typedef enum { EMPTY, BLACK, WHITE, STONE_KIND_COUNT } Stone;

typedef struct {
    Stone cells[BOARD_SIZE][BOARD_SIZE];
} Board;

typedef struct {
    int x;
    int y;
    /* 盤面モジュールの方向順に反転数を保持する。 */
    /* Keep the flip counts in the board module's direction order. */
    int flips[DIRECTION_COUNT];
} Move;

typedef struct {
    Move items[BOARD_SIZE * BOARD_SIZE];
    int count;
} MoveList;

void boardInit(Board *board);

/* BLACK または WHITE の合法手を行優先で moves に格納する。 */
/* Store BLACK or WHITE's legal moves in row-major order in moves. */
void boardFindMoves(const Board *board, Stone color, MoveList *moves);

/* 現在の盤面で color に対して生成した合法手を適用する。 */
/* Apply a legal move generated for color on the current board. */
void boardApplyMove(Board *board, const Move *move, Stone color);

/* counts は Stone の値で参照でき、EMPTY のマス数も含む。 */
/* counts can be indexed by Stone values and includes the number of EMPTY squares. */
void boardCountStones(const Board *board, int counts[STONE_KIND_COUNT]);

#endif

#include <iostream>
#include <vector>

std::vector<std::string> grid = {"\t\t         |           |          ",
                                 "\t\t    1    |     2     |     3    ",
                                 "\t\t_________|___________|__________",
                                 "\t\t         |           |          ",
                                 "\t\t    4    |     5     |     6    ",
                                 "\t\t_________|___________|__________",
                                 "\t\t         |           |          ",
                                 "\t\t    7    |     8     |     9    ",
                                 "\t\t         |           |          \n\n"
                                };

auto grid_copy = grid;

// indexes of the numbers 1-9 in the grid
int row_1[3];
int row_2[3];
int row_3[3];

void render_grid();
void render_grid_copy();
void clean_grid();
void update_grid(char position, char symbol);
bool check_winner(char symbol);
bool check_draw();

int main()
{
    // find the indexes for the top row
    for (int i=0; i<grid[1].size(); i++)
    {
        if (grid[1][i] == '1')
        {
            row_1[0] = i;
        }
        else if (grid[1][i] == '2')
        {
            row_1[1] = i;
        }
        else if (grid[1][i] == '3')
        {
            row_1[2] = i;
        }
    }
    
    // find the indexes for the middle row
    for (int i=0; i<grid[4].size(); i++)
    {
        if (grid[4][i] == '4')
        {
            row_2[0] = i;
        }
        else if (grid[4][i] == '5')
        {
            row_2[1] = i;
        }
        else if (grid[4][i] == '6')
        {
            row_2[2] = i;
        }
    }
    
    // find the indexes for the bottom row
    for (int i=0; i<grid[7].size(); i++)
    {
        if (grid[7][i] == '7')
        {
            row_3[0] = i;
        }
        else if (grid[7][i] == '8')
        {
            row_3[1] = i;
        }
        else if (grid[7][i] == '9')
        {
            row_3[2] = i;
        }
    }

    std::cout << "\n\t\t\tTIC TAC TOE\n\n\n" << std::endl;
    render_grid();
    clean_grid();
    
    // gameplay loop
    while (true)
    {
        char x,o;   // stores the position where the player wants to put X or O

        std::cout << "Player 1 (X): ";
        std::cin >> x;

        std::cout << "\033[2J";     // ANSI escape sequence - Clear the entire terminal screen
        std::cout << "\033[H";     // ANSI escape sequence - Move the cursor to the top-left corner
        
        // update the grid
        std::cout << "\n\t\t\tTIC TAC TOE\n\n\n" << std::endl;
        render_grid_copy();
        update_grid(x, 'X');
        render_grid();

        if (check_winner('X'))
        {
            std::cout << "Player 1 wins" << std::endl;
            break;
        }

        // check draw
        if (check_draw())
        {
            std::cout << "DRAW" << std::endl;
            break;
        }

        std::cout << "Player 2 (O): ";
        std::cin >> o;

        std::cout << "\033[2J";     // ANSI escape sequence - Clear the entire terminal screen
        std::cout << "\033[H";     // ANSI escape sequence - Move the cursor to the top-left corner

        // update the grid
        std::cout << "\n\t\t\tTIC TAC TOE\n\n\n" << std::endl;
        render_grid_copy();
        update_grid(o, 'O');
        render_grid();
        
        if (check_winner('O'))
        {
            std::cout << "Player 2 wins" << std::endl;
            break;
        }

        // check draw
        if (check_draw())
        {
            std::cout << "DRAW" << std::endl;
            break;
        }
    }
    
    return 0;
}

void render_grid()
{
    for (int i=0; i<grid.size(); i++)
    {
        for (int j=0; j<grid[i].size(); j++)
        {
            std::cout << grid[i][j];
        }
        std::cout << "\n";
    }
}
void render_grid_copy()
{
    for (int i=0; i<grid_copy.size(); i++)
    {
        for (int j=0; j<grid_copy[i].size(); j++)
        {
            std::cout << grid_copy[i][j];
        }
        std::cout << "\n";
    }
}

void clean_grid()
{
    for (int i=0; i<3; i++)
    {
        grid[1][row_1[i]] = ' ';
        grid[4][row_2[i]] = ' ';
        grid[7][row_3[i]] = ' ';
    }
}

void update_grid(char position, char symbol)
{
    switch (position)
    {
    case '1':
        grid[1][row_1[0]] = symbol;
        break;
            
    case '2':    
        grid[1][row_1[1]] = symbol;
        break;

    case '3':
        grid[1][row_1[2]] = symbol;
        break;

    case '4':
        grid[4][row_2[0]] = symbol;
        break;
    case '5':
        grid[4][row_2[1]] = symbol;
        break;
    case '6':
        grid[4][row_2[2]] = symbol;
        break;
    case '7':
        grid[7][row_3[0]] = symbol;
        break;
    case '8':
        grid[7][row_3[1]] = symbol;
        break;
    case '9':
        grid[7][row_3[2]] = symbol;
        break;
        
    default:
        break;
    }
}

bool check_winner(char symbol)
{
    // horizontal
    if (grid[1][row_1[0]] == symbol && grid[1][row_1[1]] == symbol && grid[1][row_1[2]] == symbol)
    {
        return true;
    }
    else if (grid[4][row_2[0]] == symbol && grid[4][row_2[1]] == symbol && grid[4][row_2[2]] == symbol)
    {
        return true;
    }
    else if (grid[7][row_3[0]] == symbol && grid[7][row_3[1]] == symbol && grid[7][row_3[2]] == symbol)
    {
        return true;
    }
    // vertical
    else if (grid[1][row_1[0]] == symbol && grid[4][row_2[0]] == symbol && grid[7][row_3[0]] == symbol)
    {
        return true;
    }
    else if (grid[1][row_1[1]] == symbol && grid[4][row_2[1]] == symbol && grid[7][row_3[1]] == symbol)
    {
        return true;
    }
    else if (grid[1][row_1[2]] == symbol && grid[4][row_2[2]] == symbol && grid[7][row_3[2]] == symbol)
    {
        return true;
    }
    // diagonal
    else if (grid[1][row_1[0]] == symbol && grid[4][row_2[1]] == symbol && grid[7][row_3[2]] == symbol)
    {
        return true;
    }
    else if (grid[1][row_1[2]] == symbol && grid[4][row_2[1]] == symbol && grid[7][row_3[0]] == symbol)
    {
        return true;
    }
    else
    {
        return false;
    }
}

bool check_draw()
{
    for (int i=0; i<3; i++)
    {
        if (!((grid[1][row_1[i]] == 'X' || grid[1][row_1[i]] == 'O') && (grid[4][row_2[i]] == 'X' || grid[4][row_2[i]] == 'O') && (grid[7][row_3[i]] == 'X' || grid[7][row_3[i]] == 'O')))
        {
            return false;
        }
    }
    return true;
}
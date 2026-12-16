def main():
    grid = []
    with open('input.txt', 'r') as file:
        for line in file:
            grid.append(line.rstrip())
    count = 0
    # walk down; keep track of the side length and check the other corners
    for row_index, row in enumerate(grid):
        for col_index, char in enumerate(row):
            if char == '#':
                for other_col in range(col_index+1, len(row)):
                    if row[other_col] == '#':
                        sidelength = other_col - col_index
                        bottom_row = row_index + sidelength
                        if bottom_row > len(grid) - 1:
                            continue
                        else:
                            if grid[bottom_row][col_index] == '#' and grid[bottom_row][other_col] == '#':
                                count += 1

    print(count) 


if __name__ == '__main__':
   main()
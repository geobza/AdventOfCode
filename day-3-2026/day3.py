def main():
    count = 0
    list = []
    with open('input.txt', 'r') as file:
        for line in file:
            list.append(line.rstrip())

    # walk down; keep track of the side length and check the other corners
    for row in list:
        sidelength = 0
        for char in row:
            if char == '#':
               # loop from this char pos to the end of the row, incr sidelength for each time # != #, and if it ==, mark pos and index 

                
    print(list) # print the list for debugging

if __name__ == '__main__':
   main()
def main():
    count = 0
    list = []
    with open('input.txt', 'r') as file:
        for line in file:
            list.append(line.rstrip())

    for row in list:
        sidelength = 0
        for char in row:
            if char == '#':


    print(list) # print the list for debugging
            


   # walk down; keep track of the side length and check the other corners

   

if __name__ == '__main__':
   main()
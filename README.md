# CS210
**Project Reflection**

**Summarize the project and what problem it was solving.**

The purpose of this project was to create a grocery item-tracking program for the Corner Grocer. The program reads an input file containing a list of purchased grocery items, counts how many times each item appears, and stores the results in a map. Users can search for the frequency of a specific item, display the frequency of all items, view a histogram representing the item counts, and automatically generate a backup file named *frequency.dat*. This program helps the grocery store analyze customer purchasing patterns so they can make informed decisions about organizing their produce section.

**What did you do particularly well?**

One area I did well was organizing the program using object-oriented programming principles. I created a dedicated `GroceryTracker` class to separate the data and functionality from the main program. Using a map made it easy to count item frequencies efficiently, and the menu-driven interface allowed users to navigate the program without difficulty. I also implemented input validation for the menu to prevent invalid user input from causing the program to crash.

**Where could you enhance your code? How would these improvements make your code more efficient, secure, and so on?**

One improvement would be to make item searches case-insensitive so users could search for items regardless of capitalization. I could also improve the program by handling file errors more gracefully, such as prompting the user to provide a valid file path if the input file cannot be found. Another enhancement would be to sort the output by frequency instead of alphabetically, making it easier to identify the most frequently purchased items. These improvements would make the program more user-friendly, reliable, and flexible.

**Which pieces of the code did you find most challenging to write, and how did you overcome this? What tools or resources are you adding to your support network?**

The most challenging part of this project was reading the input file correctly and ensuring the program could locate it when running in Visual Studio. I also had to troubleshoot why the map was not being populated. I overcame these issues by adding error checking to verify the file opened successfully and by using debugging techniques to identify the program's working directory. Throughout the project, I relied on the course materials, zyBooks, Visual Studio's debugging tools, and ChatGPT to better understand file input/output and map usage. These resources have become valuable additions to my support network.

**What skills from this project will be particularly transferable to other projects or coursework?**

This project strengthened my understanding of object-oriented programming, classes, maps, file input/output, and menu-driven applications. I also gained more experience with debugging, input validation, and organizing code into reusable functions. These skills will be valuable in future programming courses and real-world software development because they are common concepts used in many C++ applications.

**How did you make this program maintainable, readable, and adaptable?**

I made the program maintainable by separating responsibilities into individual functions within the `GroceryTracker` class. I used descriptive variable and function names, included inline comments to explain the purpose of each section, and followed consistent formatting throughout the code. Keeping the logic modular makes it easier to update or expand the program in the future, such as adding new menu options, changing the output format, or supporting additional input files without significantly changing the existing code.

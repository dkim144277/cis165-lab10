# cis165-lab10
## how to run
To run `array_min_max.cpp` and `count_less.cpp`, download the files from the repository to your computer. Then, using onlinegdb.com, click on the "Upload File" at the top left of the programming window, and upload one of the files you downloaded. Set the language using the dropdown to C++ 17. Press F9 on your keyboard or "Run" at the top of the screen. Rinse and repeat for the other one.
## plans for programs
* For `array_min_max.cpp`, I'm gonna first generate the array that will be used. Then I will store the very first index as the current largest and smallest numbers, so I can use it for comparison. Then I'll make a loop that checks if the current index in the array is either smaller or bigger than the number I stored. If it's bigger, the largest number variable gets updated, and if it's smaller the smallest number variable gets updated. Once the whole array has been processed, I'll print the array, and the smallest and largest numbers.
* For `count_less.cpp`, I'll generate the array like the previous program. Then, I'll ask the user to enter a target number to be used for comparison. Then, since I don't need to print individual indexes and only the count of numbers less than the user's number, I'll make a for loop to compare each index in the array to the user's number. If the number is less than the user's number, I'll increment the count of smaller numbers. Then I'll print the array itself and then the number of smaller numbers.
## test runs
Program 1: Array: [8,3,12,3,6] Expected output: 12 largest and 3 smallest Actual output: 12 largest and 3 smallest  
Program 1: Array: [-8,-3,-12,-3,-6] Expected output: -3 largest and -12 smallest Actual output: -3 largest and -12 smallest  
Program 1: Array: [5,5,5,5,5] Expected output: 5 largest and 5 smallest Actual output: 5 largest and 5 smallest  
Program 2: Array: [8,10,125,17,50,5,13,138,87,90], target of 10. Expected output: 2 count Actual output: # of smaller numbers = 2  
Program 2: Same array, target of 0. Expected output: 0 count. Actual output: 0 count.  
Program 2: Same array, target of 200. Expected output: 10 count. Actual output: 10 count.  
Program 1: Array: [1]. Expected output: 1 as the largest and smallest. Actual output: 1 is both smallest and largest  
Program 2: Array: [1], target of 0. Expected result: 0 count. Actual output: 0 count.  
Program 1: Random array: [8,10,125,17,50,5,13,138,87,90]. Output: Largest: 50, Smallest: 1. The next run was different so randomization is restored.  
Program 2: Random array: [8,10,125,17,50,5,13,138,87,90], target of 10. Output: Number of smaller numbers: 3. Next run was randomized and different.  
## code explanations
* Why should minimum and maximum start with an actual array element?
> Because we store them until the end. If we use arbitrary numbers and they never get updated, they will be outputted as the smallest or largest numbers despite not even being in the array.
* How do your for-loop bounds match the array sizes?
> I make them run until they reach the SIZE (const) of the array.
* Why does the count use < rather than <=, and when is the counter initialized?
> The counter is initialized before the for loop, and we use < instead of <= because we specifically want to find numbers that are smaller than the target number.
* What do your zero-match, all-match, and repeated-value tests check?
> They check if the program can handle multiple matches, no matches, and all matching values without outputting incorrect values. Without passing these tests the program might say that there's matches where there aren't.

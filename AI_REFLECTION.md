# cis165-lab11
complete lab 11
# AI Reflection – Lab 11

I used ChatGPT to help break down the assignment requirements, review the array-reversal logic, and prepare a draft of the program and README. I still need to read the code carefully and make sure I can explain each line in my own words before submitting it.

One design decision was to use two indexes instead of making a second array. The left index begins at the first element and the right index begins at the last element. A temporary variable holds one value while the two elements are swapped. I kept the loop condition `left < right` so the program stops at the midpoint and does not reverse the array a second time.

The included test runs checked the nine-number example, an even-sized array, a one-element array, and an array with repeated and negative values. For example, `[1,2,3,4]` became `[4,3,2,1]`, and `[-3,7,7,0,-12,7]` became `[7,-12,0,7,7,-3]`. The random version was also compiled with C++17 and its printed result was checked against the reverse of its original array.

I can now trace how the two indexes move inward and explain why the original array changes. I still need to practice writing loops and checking array indexes without relying on an example.

My final random run was
Array before reversing:
37 35 52 24 65 52 17 62 71

Array after reversing:
71 62 17 52 65 24 52 35 37

# CIS-165 Lab 11: Reverse an Array In Place

**Course section:** CIS-165-W198  
**Source file:** `reverse_array.cpp`

## Initial plan

I will use an integer array named `numbers` with nine positions. A loop will fill it with random integers from 0 through 99 using `rand()`. I will print the array before changing it. To reverse the same array, I will start one index at the first position and another at the last position. While the left index is smaller than the right index, I will swap those two values with a temporary variable, then move both indexes toward the middle. A final loop will print the changed array.

## Array choices and run instructions

- Array size: `SIZE = 9`.
- Random-value range: 0 through 99, inclusive.
- The random generator is seeded once before the population loop.
- No keyboard input is needed.

Compile with C++17:

```bash
g++ -std=c++17 -Wall -Wextra reverse_array.cpp -o reverse_array
```

Run the program:

```bash
./reverse_array
```

The program prints the array before and after the in-place reversal. Because the values are random, another run may show a different original array.

## Test records

For fixed tests, I temporarily changed the array size where needed and replaced only the random-population section with assignments to the existing `numbers` array. I kept the two-index swap loop unchanged. Expected results were written down before comparing them with the program output.

| Test / starting data | Expected result | Actual result | Match? |
|---|---|---|---|
| `[1,4,9,16,9,7,4,9,11]` | `[11,9,4,7,9,16,9,4,1]` | `[11,9,4,7,9,16,9,4,1]` | Yes |
| `[1,2,3,4]` (temporary `SIZE = 4`) | `[4,3,2,1]` | `[4,3,2,1]` | Yes |
| `[5]` (temporary `SIZE = 1`) | `[5]` | `[5]` | Yes |
| `[-3,7,7,0,-12,7]` | `[7,-12,0,7,7,-3]` | `[7,-12,0,7,7,-3]` | Yes |

### Final random-generation run

The final source was restored to `SIZE = 9` and random population with `rand()` before this run.

```text
Array before reversing: 37 35 52 24 65 52 17 62 71
Array after reversing:  71 62 17 52 65 24 52 35 37
```

- Original array: `[37,35,52,24,65,52,17,62,71]`
- Expected reverse, written from the original values: `[71,62,17,52,65,24,52,35,37]`
- Actual reversed array: `[71,62,17,52,65,24,52,35,37]`
- Check: every value is in the selected range 0–99, and every position matches the expected reverse. **The expected and actual results match.**

The temporary fixed assignments and temporary `SIZE` values were removed. The submitted file uses `rand()` to populate the original array and performs the reversal with swaps. No code correction was needed after these tests. The final source was compiled again with the C++17 command above and run successfully in the preparation environment. Run it once on your own computer before submitting as well.

## Explanation answers

**1. How do you pair the left and right indices, and where does your loop stop?**  
The left index starts at `0`, and the right index starts at `SIZE - 1`. Each pass swaps the values at those positions. The left index increases and the right index decreases. The loop stops when `left` is no longer less than `right`, so the middle value in an odd-sized array does not need to move.

**2. Trace the first two swaps in the nine-element example.**  
The first swap exchanges index 0 (`1`) with index 8 (`11`), giving `[11,4,9,16,9,7,4,9,1]`. The second swap exchanges index 1 (`4`) with index 7 (`9`), giving `[11,9,9,16,9,7,4,4,1]`. The next swap is between indexes 2 and 6.

**3. How is changing the array different from printing it backward?**  
The program swaps the values inside `numbers`, so the original array is changed. Printing the original values from the last index to the first would only display them backward; it would leave the array itself unchanged.

**4. How did you check odd length, even length, and a single-element array?**  
The nine-element example checked an odd-sized array, including its middle value. The four-element test checked an even-sized array. The one-element test checked that the loop performs no swaps and leaves the value unchanged. I also tested repeated and negative values to make sure the reversal depends on positions, not on whether values are unique or positive.

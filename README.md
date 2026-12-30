# Meeting Interval Merger

Merge overlapping or touching fictional intervals within a day. Each pair uses minutes from midnight, with 0 ≤ start < end ≤ 1440. No calendar access.

**How it works:** Sort pairs by start time, then join the next pair to the last merged interval whenever they overlap or touch.

```sh
g++ -std=c++17 -Wall -Wextra merge.cpp -o merge
./merge
```
Example input:
```text
4
90 120
30 60
50 100
180 200
```
Output:
```text
Merged intervals: 2
30 120
180 200
```

1. **Name(s):** [Enter name(s)]
2. **Project:** 12.4 The Banker's Algorithm
3. **Collaboration Statement:** [Complete with actual collaborators and assistance. See AI.md.]
4. **Sample command:** Run `make`, then `./main`. Enter three integers: process (0-2), resource (0-1), and units (positive to request, negative to release). Enter `q` to quit.
5. **Sample output:** Enter `0 0 2`, then `1 1 2`. The first is granted; the second is denied because it would make the system unsafe. The table shows max claims, current allocations and potential requests. The safe sequence is a possible completion order, not actual execution.
6. **Link to your project video:** [Insert publicly viewable video link]
7. **Approximate time spent on project:** [Enter actual time]
8. **Interesting/difficult parts:** [Add your own reflection after running and explaining the project. Consider why available resources alone are not enough and why tentative allocations must be undone.]
9. **Anything else:** For the deadlock demonstration, without the safety check, granting both requests in item 5 would leave P0 holding both R0 units and P1 holding both R1 units. Neither could acquire its remaining resources. With Banker, the second request is denied. Try `0 1 2`, `0 0 -2`, and `0 1 -2` next to demonstrate completion and releases.

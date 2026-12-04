# 12.4 The Banker's Algorithm

### 1. Names

Travis Fine & Mackenzie Yates

### 2. Project

12.4 The Banker's Algorithm

### 3. Collaboration Statement

We worked alone on this project, with no unauthorized help or assistance. All code is our own. We did use Ai for certain planning and explanations, see Ai.md for details.

### 4. Sample Command

Run `make`, then `./main` then enter three integers: process (0-2), resource (0-1), and units (positive to request, negative to release).

### 5. Sample Output

Enter `0 0 2`, then `1 1 2`. The first is granted but the second is denied because it would make the system unsafe. The table shows max claims, current allocations, and potential requests. The safe sequence is a possible completion order not actual execution.

### 6. Link to Your Project Video

[Insert publicly viewable video link]

### 7. Approximate Time Spent on Project

About 6 hours. Travis spent about 2, Mackenzie spent close to 4.

### 8. Interesting/Difficult Parts

We thought the most interesting part of this project was seeing how a request could be denied even when enough resources were available. It helped us understand the difference between an unsafe state and an actual deadlock in our program. The biggest challenge we had was implementing the safety check and making sure the arrays were updated correctly. We also had to make sure that if a request was denied the resources and allocations were returned to their previous values. Overall this project helped us better understand how you can prevent deadlocks before they happen in code.

### 9. Anything Else

Yeah, so I (Travis) ended up using a mix of audacity and OBS to record the walktrhough. My audio ended up saving but my video did not. I went back through and put the same stuff in to screenshot it. Mackenzie was being mean and laughing at me.
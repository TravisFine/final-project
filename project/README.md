# 12.4 The Banker's Algorithm

### 1. Names

Travis Fine & Mackenzie Yates

### 2. Project

12.4 The Banker's Algorithm

For our final project, we developed an interactive program in C that demonstrates how the Banker's Algorithm manages resource allocation and prevents potential deadlocks. The program allows users to request and release resources while displaying the current state of the system.

### 3. Collaboration Statement

We worked together on this project without any unauthorized assistance. We used AI to assist with planning, explanations, code implementation, and aspects of the video presentation. See AI.md for further details regarding our use of AI.

### 4. Sample Command

To compile and run the program, enter the following commands:

    make
    ./main

Once the program is running, the user can enter three integers representing the process (0-2), resource (0-1), and number of units.

A positive number represents a request for resources, while a negative number represents a release of resources. Entering `q` will exit the program.

### 5. Sample Output

Enter the following commands:

    0 0 2
    1 1 2

The first request is granted because sufficient resources are available and the system remains safe. The second request is denied because granting it would put the system into an unsafe state, even though the requested resources are available.

After each operation, the program displays the available resources, maximum claims, current allocations, and potential requests for each process. It also displays a safe sequence, which represents a possible completion order rather than the actual execution of the processes.

### 6. Link to Your Project Video

[Our Video](https://youtu.be/pj_BkzlCMHg)

### 7. Approximate Time Spent on Project

Approximately 3.5 hours combined. Travis spent about 1.5 hours on the project, while Mackenzie spent close to 2 hours. This included development, testing, documentation, and preparation for the video demonstration.

### 8. Interesting/Difficult Parts

We thought the most interesting part of this project was seeing how a request could be denied even when enough resources were available. It helped us better understand the difference between an unsafe state and an actual deadlock.

The biggest challenge we had was implementing the safety check and making sure the arrays were updated correctly throughout the program. We also had to make sure that if a request was denied for being unsafe, the resources and allocations were returned to their previous values.

Testing different combinations of requests and releases helped us understand why the safety check is necessary and how a seemingly valid request could eventually lead to a deadlock.

Overall, this project helped us better understand how operating systems can prevent deadlocks before they happen, rather than having to resolve them afterward.

### 9. Anything Else

I (Travis) ended up using a combination of Audacity and OBS to record the project walkthrough. Unfortunately, my audio recording saved successfully, but my video recording did not.

To resolve this, I went back through the program, repeated the demonstrated operations, and captured screenshots of the results. The screenshots and additional visuals were then assembled with the original audio using AI-assisted video editing.

Mackenzie found my recording difficulties considerably more amusing than I did.

Despite the minor technical difficulties, we enjoyed working on this project and putting together the final demonstration.
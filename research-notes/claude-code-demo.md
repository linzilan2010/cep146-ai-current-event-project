# Task 3 - Claude Code Demonstration

## Objective

Demonstrate how an AI coding agent can analyze,
debug, modify, and test a C program.

## Tool Used

- Claude with GitHub integration
- GitHub Repository
- GCC 13.3.0
- Programming Language: C

## Original Problem

The original C program calculates the average
of four student scores: 80, 85, 90, and 92.

The expected result is 86.75, but the original
program produces 86.00.

## AI Prompt

Analyze the C program located at code-demos/buggy-code.c.

1. Read and analyze the source code.
2. Compile and run the original program using GCC.
3. Identify the bug and explain its root cause.
4. Create a corrected version named code-demos/fixed-code.c.
5. Compile and run the corrected program.
6. Compare the original and corrected outputs.
7. Explain the changes in simple terms.

Keep the original buggy-code.c unchanged.
Show all terminal commands and test results.
Do not commit, push, merge, or modify the main branch.

## AI Debugging Process

1. Connected to the GitHub repository.
2. Switched to the task-3-claude-code-demo branch.
3. Read and analyzed the original C program.
4. Compiled and executed the program using GCC.
5. Identified an integer division bug.
6. Created a corrected version of the program.
7. Compiled and tested the corrected program.

## Root Cause

Both sum and size are integers. Therefore, C performs
integer division and discards the decimal portion
before converting the result to double.

## Code Comparison

Before:

```c
return sum / size;
```

After:

```c
return (double)sum / size;
```

## Test Results

| Test | Expected Output | Actual Output | Result |
| --- | --- | --- | --- |
| Original program | 86.75 | 86.00 | Fail |
| Corrected program | 86.75 | 86.75 | Pass |

Both programs compiled successfully without warnings,
according to the AI execution report.

## Benefits

- Automatically identifies programming errors.
- Reduces debugging time.
- Generates corrected code.
- Compiles and tests programs.
- Explains technical problems in simple language.

## Limitations

- AI-generated code still requires human review.
- Passing one test does not guarantee that the
  program handles every possible input.
- GitHub write permissions were unavailable
  during the demonstration.
- The corrected file was manually committed
  to GitHub after reviewing the AI-generated fix.

## Conclusion

This demonstration shows how AI coding agents
can assist software developers throughout the
debugging process.

However, developers remain responsible for
reviewing, testing, and approving AI-generated code.

## Sources

- https://code.claude.com/docs/en/overview
- Original AI debugging session and execution results

## Contributor

ZiLan Lin - Task 3: AI Coding Agent Demonstration

## Demonstration Evidence

### AI Prompt and Bug Analysis

![AI Analysis](../media-assets/demo/01-ai-analysis.png.png)

Claude analyzed the original C program, compiled it,
and identified the integer division bug.

### AI Code Fix and Testing

![AI Fix and Testing](../media-assets/demo/02-ai-fix-and-testing.png.png)

Claude corrected the bug and verified that the
output changed from 86.00 to 86.75.



# AI Evaluation 2 — Claude

| Item | Detail |
| --- | --- |
| AI model | Claude Sonnet 5.5 (Anthropic) |
| Date | December 11, 2026 |
| Status | **Provisional** |
| Project | The Rise of AI Coding Agents: How Claude Code Is Transforming Software Development |
| Repository | https://github.com/linzilan2010/cep146-ai-current-event-project |
| Video | https://youtu.be/5BEM7bfgjs0 |

## Prompt Used

```text
Act as a college instructor evaluating our CEP146
AI Current Event Group Project.

Project Title:
The Rise of AI Coding Agents:
How Claude Code Is Transforming Software Development

GitHub Repository:
https://github.com/linzilan2010/cep146-ai-current-event-project

Presentation Video:
https://youtu.be/5BEM7bfgjs0

Please evaluate our project using the following rubric:

1. Content & Presentation (25 points)
- Recent and relevant AI current event
- Accurate, clear, and well-organized content
- Presentation length between 2:30 and 3:00
- Participation from all team members
- Thought-provoking discussion question

2. GitHub Collaboration (25 points)
- Well-organized repository
- Contributions from all team members
- Effective use of Issues, Branches, and Pull Requests
- Complete README and references
- Participation in GitHub Discussions

3. AI Evaluation Setup (25 points)
- Use of two different AI models
- Clear prompts with grading criteria
- Complete AI evaluation records

4. Reflection Quality (25 points)
- Comparison of both AI evaluations
- Honest assessment of AI feedback
- Specific examples of AI-assisted research
- Discussion of AI benefits and limitations

Please provide:

- A score for each category out of 25
- A total score out of 100
- 2–3 major strengths
- 2–3 areas for improvement
- Additional comments and recommendations

Please be fair, critical, and objective.
Base your evaluation on available evidence.

If you cannot access the repository or watch the video,
clearly explain these limitations.

The AI evaluation and final reflection are still in
progress. Please identify unfinished requirements
and provide a provisional grade rather than assuming
they have been completed.
```

## AI Response

*Markdown copy of the model's first response. Citation markers are replaced with links.*

### CEP146 Provisional Evaluation: AI Coding Agents and Claude Code

**Provisional grade: 53/100.** Much of the gap is unfinished work rather than poor work.

**Conflict of interest:** I'm Claude, made by Anthropic, and your project is about an Anthropic product. Note this in your reflection, and use a non-Claude model as your second evaluator.

### What I could and couldn't check
- **Checked:** repository files and commit history, both demo programs (they print 86.00 and 86.75, as you report), the slides, the screenshots and the final discussion thread.
- **Not watched:** the YouTube video wouldn't load, so its length, speakers and delivery are unverified.
- **Partly checked:** the repository's `Claude AI presentation.mp4` is only **35 seconds** long. I viewed still frames, which show one presenter covering benefits and risks, but I couldn't hear the audio.
- **Not seen:** PR reviews and closed issues.

### Scores

| Category | Score |
|---|---|
| Content & Presentation | 17/25 |
| GitHub Collaboration | 19/25 |
| AI Evaluation Setup | 8/25 |
| Reflection Quality | 9/25 |
| **Total** | **53/100** |

**Content & Presentation (17).** The topic is recent and relevant, and your headline study checks out: Anthropic analyzed [about 400,000 sessions](https://www.anthropic.com/research/claude-code-expertise). The score assumes nothing about the unseen video. If it runs 2:30–3:00 with all five speaking, this could reach about 20. If it's only the 35-second clip, it would fall to about 11.

**GitHub Collaboration (19).** All five members have commits, and there are 26 closed PRs and active Discussions. The work is uneven: of the non-merge commits, one account made 29 of 53, and another made only 2.

**AI Evaluation Setup (8).** Your prompt has clear criteria. The repository has no evaluation records, no second model and no `ai-evaluation` folder yet.

**Reflection (9).** A Part B draft exists on the `project-reflection` branch but isn't merged. Part A is entirely pending.

### Strengths
1. **A clear, reproducible demo.** The integer-division bug is easy to follow, with before and after code, the prompt and screenshots.
2. **Real use of GitHub.** Branches, PRs and Discussions are part of how you worked, and all four replies on the final question are thoughtful.
3. **Honesty about limits.** You note that one passing test doesn't prove correctness, that the fix was committed manually, and that some claims need more sources.

### Areas for improvement
1. **Keep the focus on coding agents.** The benefits slides and future-impact material drift into Claude in general, including writing and personal advice.
2. **Use one discussion question.** The README asks what skills developers will need. Kyle's script asks about "intentional" AI use in daily life.
3. **Fix accuracy problems:**
   - The future-impact notes say Claude Code "merged over 80%" of Anthropic's codebase. [The source](https://www.anthropic.com/institute/recursive-self-improvement) says more than 80% of merged code was *written by Claude*, which is a different claim.
   - The "how it works" notes describe memory management as preventing server crashes from multiple users. It's about fitting information into the model's context window.
   - The 1.8% productivity figure has no matching source in `SOURCES.md`.

### Fix before submitting
- [ ] **Urgent:** remove the student numbers from the public README. They will remain in the Git history, so ask your instructor or GitHub Support about removing them fully.
- [ ] Confirm the YouTube video is the full presentation, 2:30–3:00, with all members.
- [ ] Add both evaluations, with model names, dates, exact prompts and full responses.
- [ ] Finish Part A, merge the reflection and close issue #35.
- [ ] In Part B, name a specific claim you had to verify and what you found.
- [ ] Reconcile the AI disclosure. The draft mentions ChatGPT, which I didn't see in the README or `SOURCES.md`.
- [ ] Update stale text: PR #9 is already merged, but the README and `SOURCES.md` say it's waiting.
- [ ] Make the documented demo prompt match the screenshot, which includes a sentence saying the output is incorrect.
- [ ] State whether the demo ran in Claude Code itself; the notes say "Claude with GitHub integration".
- [ ] Ask another group to reply to your question. The four replies are all from your team.

### Additional comments
To strengthen the demo, add a second test, such as an empty array, where `size = 0` isn't handled. It would show why human review matters better than a statement can.

With the items above completed well, I think a mark around the **high 70s to mid 80s** is realistic, depending mostly on the video. That's an estimate, not a promise.


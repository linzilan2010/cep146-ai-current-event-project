# Sources and References

## Project Topic

The Rise of AI Coding Agents:
How Claude Code Is Transforming Software Development

## Purpose

This document contains the research sources,
official documentation, and demonstration evidence
used in our AI Current Event Project.

## 1. Introduction and Current Event

Contributor: Sino (Hyeonjin)

### Official Research

- Anthropic. (2026, June 16). Agentic Coding and Persistent Returns to Expertise.
  https://www.anthropic.com/research/claude-code-expertise

  Supports:
  - Analysis of approximately 400,000 Claude Code sessions
  - Research period from October 2025 to April 2026
  - Human decision-making and AI-assisted implementation
  - Changing roles of software developers
  - Importance of human oversight and result verification

### Key Research Findings

- Developers typically decide what tasks need to be completed.
- Claude makes many decisions about how to implement those tasks.
- Developers remain responsible for defining problems and verifying results.
- AI coding agents can assist with implementation while maintaining human oversight.

## 2. How AI Coding Agents Work

Contributor: Michael

### Official Documentation

- Anthropic. Claude Code Overview.
  https://code.claude.com/docs/en/overview

  Supports:
  - AI coding agent capabilities
  - File operations and Git integration
  - External tool integration through MCP
  - Subagents and parallel tasks

- Anthropic. How Claude Code Works.
  https://code.claude.com/docs/en/how-claude-code-works

  Supports:
  - Agentic loop
  - Action interface and tool calling
  - Permission and safety controls
  - Context and memory management
  - Context compaction

- Anthropic. Settings Files and Precedence.
  https://code.claude.com/docs/en/settings

  Supports:
  - Permission configuration
  - Tool access restrictions
  - User authorization

- Anthropic. Use Claude Code in the Cloud.
  https://code.claude.com/docs/en/claude-code-on-the-web

  Supports:
  - Cloud execution environments
  - Context management
  - Subagents and parallel workflows

### Additional Sources

- No additional sources provided yet.

## 3. AI Coding Agent Demonstration

Contributor: ZiLan Lin

### Official Documentation

- Anthropic. Claude Code Overview.
  https://code.claude.com/docs/en/overview

### Primary Research and Demonstration

Our team conducted a practical C programming
demonstration using Claude.

The demonstration included:

- Source code analysis.
- Bug identification.
- AI-generated code correction.
- GCC compilation and testing.
- Comparison of original and corrected outputs.

### Experimental Results

| Version | Output |
| --- | --- |
| Original program | 86.00 |
| Corrected program | 86.75 |
| Expected result | 86.75 |

### Demonstration Evidence

- Original C program: code-demos/buggy-code.c
- Corrected C program: code-demos/fixed-code.c
- Research notes: research-notes/claude-code-demo.md
- Screenshots: media-assets/demo/

These files are currently awaiting PR #9 approval
and merge.

## 4. Benefits, Risks, and Limitations

Contributor: ZO

### Official Documentation and Research

- Anthropic. Claude's Constitution.
  https://www.anthropic.com/constitution

  Supports:
  - AI safety principles
  - Responsible AI behaviour
  - Ethical guidelines
  - Human oversight

- Anthropic. (2022). Constitutional AI: Harmlessness from AI Feedback.
  https://www.anthropic.com/research/constitutional-ai-harmlessness-from-ai-feedback

  Supports:
  - Constitutional AI training framework
  - AI safety alignment
  - Reduction of harmful outputs

- Anthropic. Context Windows.
  https://platform.claude.com/docs/en/build-with-claude/context-windows

  Supports:
  - Large context windows
  - Processing large amounts of information
  - Context management
  - Token and context limitations

### Research Topics

**Benefits**

- Large context window and deep analysis
- Writing, coding, and debugging capabilities
- Built-in safety alignment
- Agentic tools and automated workflows

**Risks**

- Hallucinations and inaccurate outputs
- Data privacy and Shadow AI
- Prompt injection and agentic exposure
- Cybersecurity concerns

**Limitations**

- Usage limits and costs
- Session boundaries and configuration
- Strict safety guardrails
- Requirement for human verification

### Source Verification Status

- Three research sources provided by the contributor.
- Additional sources are needed to support claims related to data privacy, prompt injection, cybersecurity, and usage limits.

## 5. Future Impact and Discussion Question

**Researcher:** Kyle

### Sources

1. Noahpinion - A Conversation with Claude

   https://www.noahpinion.blog/p/a-conversation-with-claude

2. Anthropic - Claude Personal Guidance Research

   https://www.anthropic.com/research/claude-personal-guidance

3. Associated Press - Anthropic and AI Model
   Self-Improvement

   https://apnews.com/article/anthropic-claude-ai-model-self-improvement-4d3a7430f57cbc7c39e1c5f2b7d7e132

### Research Focus

- Future of AI-assisted software development
- Impact on software engineering jobs
- Changing developer responsibilities
- Autonomous AI agents
- Cybersecurity and safety
- Responsible AI use and human oversight

## 6. Source Verification Guidelines

All team members should:

- Use credible and relevant sources.
- Prefer official documentation and research reports.
- Include the author or organization.
- Include the article or publication title.
- Include the publication date when available.
- Provide the original source URL.
- Verify statistics before including them.
- Clearly distinguish facts from predictions.

## 7. AI Usage Disclosure

AI tools were used to support research,
code analysis, debugging, and documentation.

Team members are responsible for verifying
AI-generated information, reviewing code,
and ensuring the accuracy of the final project.

## Documentation Status

This document is a work in progress.

Additional sources will be added after all
team members complete their research and reviews.

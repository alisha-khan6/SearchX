# SearchX — Intelligent Document Search Engine

A lightweight, modular document search engine built from scratch using modern C++, classical information retrieval techniques, and efficient data structures.

## Overview

SearchX aims to implement the fundamental architecture of modern search engines, enabling efficient document indexing, keyword-based retrieval, relevance ranking, autocomplete, and fuzzy search.

The project combines Data Structures and Algorithms (DSA), Object-Oriented Programming (OOP), Natural Language Processing (NLP) fundamentals, and Information Retrieval (IR) to develop an efficient and extensible search system.

## Project Status

🚧 Currently under active development.

## Feature Roadmap

- [ ] Automatic document discovery and directory traversal
- [ ] Document parsing and text extraction
- [ ] Text normalisation and tokenisation
- [ ] Stop-word filtering
- [ ] Inverted indexing with term frequencies
- [ ] Single-word and multi-word query processing
- [ ] TF-IDF relevance ranking
- [ ] Top-K document retrieval
- [ ] Trie-based autocomplete
- [ ] Fuzzy search and spelling suggestions
- [ ] Persistent index storage
- [ ] Search latency measurement
- [ ] Performance benchmarking
- [ ] Automated unit testing

## Core Algorithms and Data Structures

| Algorithm / Data Structure | Application |
|---|---|
| Inverted Index | Efficient keyword-based document retrieval |
| Hash Maps | Term indexing and frequency calculation |
| Hash Sets | Stop-word filtering and duplicate detection |
| TF-IDF | Document relevance scoring and ranking |
| Trie | Prefix-based autocomplete |
| Levenshtein Distance | Fuzzy search and spelling suggestions |
| Dynamic Programming | Efficient edit-distance computation |
| Priority Queue / Heap | Top-K relevant document retrieval |
| Sorting Algorithms | Ordering search results by relevance |

## Information Retrieval Techniques

### Inverted Indexing

Maps individual terms to the documents containing them, reducing the need to scan every document during a search.

### TF-IDF (Term Frequency–Inverse Document Frequency)

Calculates the relevance of terms within documents by considering their frequency in individual documents and their rarity across the document collection.

### Trie-Based Autocomplete

Uses a prefix tree to efficiently retrieve word suggestions based on partially entered search queries.

### Fuzzy Search

Uses Levenshtein distance to identify similar words and provide spelling suggestions for misspelled search queries.

### Top-K Retrieval

Uses priority queues to efficiently retrieve the highest-ranked documents without necessarily sorting the entire result set.

## Proposed System Architecture

```text
Document Collection
        |
        v
Document Parser
        |
        v
Text Preprocessing & Tokenisation
        |
        v
Inverted Index
        |
        v
Query Processing
        |
        v
TF-IDF Ranking Engine
        |
        v
Top-K Ranked Search Results
```

Additional modules:

- Trie-based autocomplete
- Fuzzy search engine
- Persistent index storage
- Performance benchmarking

## Technology Stack

| Technology | Purpose |
|---|---|
| C++17 | Core engine development |
| STL | Data structures and algorithms |
| C++ Filesystem | Directory traversal |
| CMake | Build configuration |
| Ninja | Build execution |
| GCC / MinGW-w64 | Compilation |
| GoogleTest (planned) | Automated unit testing |
| Git & GitHub | Version control |

## Project Structure

```text
SearchX/
├── src/          # Source files
├── include/      # Header files
├── data/         # Sample documents and datasets
├── tests/        # Automated unit tests
├── benchmarks/   # Performance benchmarks
├── docs/         # Technical documentation
├── CMakeLists.txt
├── .gitignore
└── README.md
```

## Project Objectives

- Understand the internal architecture of modern search engines.
- Implement core information retrieval algorithms from scratch.
- Apply efficient data structures and algorithmic problem-solving.
- Explore text processing and NLP fundamentals.
- Develop a modular, maintainable, and testable C++ application.
- Analyse time complexity, space complexity, and retrieval performance.

## Planned Performance Metrics

- Document indexing time
- Average query execution time
- Search latency
- Index storage size
- Memory consumption
- Retrieval precision
- Autocomplete response time

Performance results will be documented after implementation and benchmarking.

## Future Enhancements

- PDF and HTML document support
- Multithreaded document indexing
- BM25 relevance ranking
- Phrase and Boolean search
- Query caching
- Semantic search using vector embeddings
- Hybrid keyword and semantic retrieval
- REST API integration
- Graphical or web-based user interface

## Author

**Alisha Khan**

B.Tech Computer Science and Engineering — Artificial Intelligence and Machine Learning

GitHub: [alisha-khan6](https://github.com/alisha-khan6)
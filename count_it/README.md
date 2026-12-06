# Count it!

Recursively querying the Reddit API and counting given keywords in the titles
of a subreddit's hot posts.

## Files

| File | Description |
| --- | --- |
| `0-count.py` | Implementation of `count_words(subreddit, word_list)` |

## How it works

Each call fetches one page of hot posts from
`https://www.reddit.com/r/<subreddit>/hot.json`, without following redirects,
so an invalid subreddit prints nothing. Every title is lowercased and split on
spaces, and each keyword is counted as an exact word: `java` does not match
`javascript` or `java!`. Keywords that appear more than once in `word_list` are
counted once per appearance. The function then calls itself with Reddit's
`after` token until there are no pages left, and prints the keywords with at
least one match, by descending count, then alphabetically.

## Usage

```
$ python3 0-main.py programming 'python java javascript'
```

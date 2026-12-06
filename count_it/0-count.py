#!/usr/bin/python3
"""Recursively count keywords in the titles of a subreddit's hot posts"""
import requests


def count_words(subreddit, word_list, after=None, counts=None):
    """Print a sorted count of the keywords found in hot post titles.

    Args:
        subreddit: name of the subreddit to query
        word_list: list of keywords, matched case-insensitively
        after: pagination token of the next page of results
        counts: dictionary of the counts gathered so far
    """
    if counts is None:
        counts = {}
        for word in word_list:
            counts[word.lower()] = 0

    url = "https://www.reddit.com/r/{}/hot.json".format(subreddit)
    headers = {"User-Agent": "linux:count_it:v1.0 (holberton project)"}
    params = {"limit": 100}
    if after:
        params["after"] = after

    try:
        response = requests.get(url, headers=headers, params=params,
                                allow_redirects=False, timeout=10)
    except requests.RequestException:
        return
    if response.status_code != 200:
        return
    try:
        data = response.json().get("data", {})
    except ValueError:
        return

    for post in data.get("children", []):
        title = post.get("data", {}).get("title", "").lower().split()
        for word in word_list:
            counts[word.lower()] += title.count(word.lower())

    after = data.get("after")
    if after:
        return count_words(subreddit, word_list, after, counts)

    results = sorted(counts.items(), key=lambda item: (-item[1], item[0]))
    for word, count in results:
        if count > 0:
            print("{}: {}".format(word, count))

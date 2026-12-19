def progress(total, done):
    if not 0 <= done <= total <= 10**9:
        return "ERROR"
    return str(100 * done // total if total else 0) + "%"


if __name__ == "__main__":
    total, done = map(int, input().split())
    print(progress(total, done))

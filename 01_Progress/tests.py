import subprocess
import sys
import unittest

program = sys.argv.pop() if len(sys.argv) > 1 else None
command = [program] if program else [sys.executable, "progress.py"]


class ProgressTests(unittest.TestCase):
    def check(self, data, expected):
        result = subprocess.run(command, input=data + "\n", text=True,
                                capture_output=True, check=True, timeout=5)
        self.assertEqual(result.stdout.strip(), expected)

    def test_empty(self):
        self.check("0 0", "0%")

    def test_fraction(self):
        self.check("3 2", "66%")

    def test_complete(self):
        self.check("1000000000 1000000000", "100%")

    def test_excess(self):
        self.check("4 5", "ERROR")

    def test_negative(self):
        self.check("4 -1", "ERROR")


if __name__ == "__main__":
    unittest.main()

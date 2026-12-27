class Solution:
    def isPalindrome(self, x: int) -> bool:
        if x < 0 or (x % 10 == 0 and x != 0):
            return False

        reversed_half = 0

        while x > reversed_half:
            reversed_half = reversed_half * 10 + x % 10
            x //= 10

        return x == reversed_half or x == reversed_half // 10


if __name__ == "__main__":
    solution = Solution()

    x = 121

    if solution.isPalindrome(x):
        print(f"{x} is a palindrome.")
    else:
        print(f"{x} is not a palindrome.")

# Simple Statistics Calculator in Python
class StatisticsCalculator:
    def __init__(self, numbers):
        self.numbers = list(numbers)

    def calculate_mean(self):
        return sum(self.numbers) / len(self.numbers)

    def calculate_median(self):
        sorted_nums = sorted(self.numbers)  # sort the list
        n = len(sorted_nums)
        mid = n // 2
        if n % 2 == 0:
            return (sorted_nums[mid - 1] + sorted_nums[mid]) / 2
        else:
            return float(sorted_nums[mid])

    def calculate_mode(self):
        counts = {}
        for num in self.numbers:
            counts[num] = counts.get(num, 0) + 1
        max_count = max(counts.values())
        return sorted([num for num, count in counts.items() if count == max_count])

    # display results
    def display_results(self):
        print(f"Numbers: {self.numbers}")
        print(f"Mean:   {self.calculate_mean():.2f}")
        print(f"Median: {self.calculate_median():.2f}")
        print(f"Mode:   {self.calculate_mode()}")


if __name__ == "__main__":
    numbers = [4, 1, 2, 2, 3, 5, 3, 3]
    calc = StatisticsCalculator(numbers)
    calc.display_results()

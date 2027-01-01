# LeetCode to GitHub Automator (LeetSync)

A complete background automation tool that monitors your LeetCode submissions and automatically pushes accepted ones to your GitHub repository.

## Features

- **Background Monitoring**: Automatically detects new accepted submissions on LeetCode.
- **Auto-Commit & Push**: Seamlessly commits and pushes to your configured GitHub repository.
- **Smart Structure**: Organizes solutions by `Difficulty/Problem_Name/`.
- **Versioning**: Preserves your submission history. Solving a problem multiple times creates `v1_solution.ext`, `v2_solution.ext`, etc.
- **Rich README**: Generates a beautiful `README.md` for each problem containing runtime, memory, percentiles, tags, and your submission history.
- **Error Handling**: Gracefully queues commits if your internet or GitHub is down, pushing them when connectivity is restored.

## Setup Instructions

1. **Install Dependencies**
   Open a terminal in this directory and run:
   ```bash
   pip install -r requirements.txt
   ```

2. **Configure LeetCode Authentication**
   - Copy `.env.example` to a new file named `.env`.
   - Log into [LeetCode](https://leetcode.com/) in your browser.
   - Open Developer Tools (F12) -> Application -> Cookies.
   - Find the values for `LEETCODE_SESSION` and `csrftoken`.
   - Paste them into your `.env` file:
     ```env
     LEETCODE_SESSION=your_actual_session_cookie
     LEETCODE_CSRF_TOKEN=your_actual_csrf_token
     ```

3. **Configure Settings (Optional)**
   Edit `config.json` to change the default language extensions or the polling interval (default is 300 seconds / 5 minutes).
   Make sure you link a remote to this repository if it isn't already connected to GitHub:
   ```bash
   git remote add origin https://github.com/yourusername/your-repo-name.git
   ```

4. **Run the Automator**
   ```bash
   python main.py
   ```
   Leave this terminal open, or configure it to run as a background service/scheduled task.

## Logs

Check the `logs/history.log` file for a detailed record of processed submissions and any errors.

<!---LeetCode Topics Start-->
# LeetCode Topics
## Array
|  |
| ------- |
| [0004-median-of-two-sorted-arrays](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0004-median-of-two-sorted-arrays) |
| [0039-combination-sum](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0039-combination-sum) |
| [0040-combination-sum-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0040-combination-sum-ii) |
| [0046-permutations](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0046-permutations) |
| [0047-permutations-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0047-permutations-ii) |
| [0051-n-queens](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0051-n-queens) |
| [0078-subsets](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0078-subsets) |
| [0079-word-search](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0079-word-search) |
| [0090-subsets-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0090-subsets-ii) |
| [0179-largest-number](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0179-largest-number) |
| [0189-rotate-array](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0189-rotate-array) |
| [0216-combination-sum-iii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0216-combination-sum-iii) |
| [0368-largest-divisible-subset](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0368-largest-divisible-subset) |
| [0373-find-k-pairs-with-smallest-sums](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0373-find-k-pairs-with-smallest-sums) |
| [0376-wiggle-subsequence](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0376-wiggle-subsequence) |
| [0378-kth-smallest-element-in-a-sorted-matrix](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0378-kth-smallest-element-in-a-sorted-matrix) |
| [0407-trapping-rain-water-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0407-trapping-rain-water-ii) |
| [0447-number-of-boomerangs](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0447-number-of-boomerangs) |
| [0480-sliding-window-median](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0480-sliding-window-median) |
| [0485-max-consecutive-ones](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0485-max-consecutive-ones) |
| [0486-predict-the-winner](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0486-predict-the-winner) |
| [0502-ipo](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0502-ipo) |
| [0526-beautiful-arrangement](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0526-beautiful-arrangement) |
| [0605-can-place-flowers](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0605-can-place-flowers) |
| [0621-task-scheduler](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0621-task-scheduler) |
| [0628-maximum-product-of-three-numbers](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0628-maximum-product-of-three-numbers) |
| [0646-maximum-length-of-pair-chain](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0646-maximum-length-of-pair-chain) |
| [0692-top-k-frequent-words](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0692-top-k-frequent-words) |
| [0724-find-pivot-index](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0724-find-pivot-index) |
| [0786-k-th-smallest-prime-fraction](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0786-k-th-smallest-prime-fraction) |
| [0835-image-overlap](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0835-image-overlap) |
| [0851-loud-and-rich](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0851-loud-and-rich) |
| [0877-stone-game](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0877-stone-game) |
| [0973-k-closest-points-to-origin](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0973-k-closest-points-to-origin) |
| [0990-satisfiability-of-equality-equations](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0990-satisfiability-of-equality-equations) |
| [0996-number-of-squareful-arrays](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0996-number-of-squareful-arrays) |
| [1020-number-of-enclaves](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1020-number-of-enclaves) |
| [1046-last-stone-weight](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1046-last-stone-weight) |
| [1048-longest-string-chain](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1048-longest-string-chain) |
| [1053-previous-permutation-with-one-swap](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1053-previous-permutation-with-one-swap) |
| [1140-stone-game-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1140-stone-game-ii) |
| [1202-smallest-string-with-swaps](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1202-smallest-string-with-swaps) |
| [1207-unique-number-of-occurrences](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1207-unique-number-of-occurrences) |
| [1260-shift-2d-grid](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1260-shift-2d-grid) |
| [1277-count-square-submatrices-with-all-ones](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1277-count-square-submatrices-with-all-ones) |
| [1288-remove-covered-intervals](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1288-remove-covered-intervals) |
| [1301-number-of-paths-with-max-score](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1301-number-of-paths-with-max-score) |
| [1331-rank-transform-of-an-array](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1331-rank-transform-of-an-array) |
| [1351-count-negative-numbers-in-a-sorted-matrix](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1351-count-negative-numbers-in-a-sorted-matrix) |
| [1352-product-of-the-last-k-numbers](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1352-product-of-the-last-k-numbers) |
| [1386-cinema-seat-allocation](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1386-cinema-seat-allocation) |
| [1390-four-divisors](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1390-four-divisors) |
| [1406-stone-game-iii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1406-stone-game-iii) |
| [1431-kids-with-the-greatest-number-of-candies](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1431-kids-with-the-greatest-number-of-candies) |
| [1463-cherry-pickup-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1463-cherry-pickup-ii) |
| [1464-maximum-product-of-two-elements-in-an-array](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1464-maximum-product-of-two-elements-in-an-array) |
| [1470-shuffle-the-array](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1470-shuffle-the-array) |
| [1493-longest-subarray-of-1s-after-deleting-one-element](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1493-longest-subarray-of-1s-after-deleting-one-element) |
| [1508-range-sum-of-sorted-subarray-sums](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1508-range-sum-of-sorted-subarray-sums) |
| [1563-stone-game-v](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1563-stone-game-v) |
| [1642-furthest-building-you-can-reach](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1642-furthest-building-you-can-reach) |
| [1658-minimum-operations-to-reduce-x-to-zero](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1658-minimum-operations-to-reduce-x-to-zero) |
| [1679-max-number-of-k-sum-pairs](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1679-max-number-of-k-sum-pairs) |
| [1700-number-of-students-unable-to-eat-lunch](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1700-number-of-students-unable-to-eat-lunch) |
| [1807-evaluate-the-bracket-pairs-of-a-string](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1807-evaluate-the-bracket-pairs-of-a-string) |
| [1834-single-threaded-cpu](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1834-single-threaded-cpu) |
| [1872-stone-game-viii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1872-stone-game-viii) |
| [1926-nearest-exit-from-entrance-in-maze](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1926-nearest-exit-from-entrance-in-maze) |
| [1929-concatenation-of-array](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1929-concatenation-of-array) |
| [1961-check-if-string-is-a-prefix-of-array](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1961-check-if-string-is-a-prefix-of-array) |
| [1962-remove-stones-to-minimize-the-total](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1962-remove-stones-to-minimize-the-total) |
| [1979-find-greatest-common-divisor-of-array](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1979-find-greatest-common-divisor-of-array) |
| [1992-find-all-groups-of-farmland](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1992-find-all-groups-of-farmland) |
| [2029-stone-game-ix](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2029-stone-game-ix) |
| [2053-kth-distinct-string-in-an-array](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2053-kth-distinct-string-in-an-array) |
| [2088-count-fertile-pyramids-in-a-land](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2088-count-fertile-pyramids-in-a-land) |
| [2091-removing-minimum-and-maximum-from-array](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2091-removing-minimum-and-maximum-from-array) |
| [2097-valid-arrangement-of-pairs](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2097-valid-arrangement-of-pairs) |
| [2104-sum-of-subarray-ranges](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2104-sum-of-subarray-ranges) |
| [2213-longest-substring-of-one-repeating-character](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2213-longest-substring-of-one-repeating-character) |
| [2215-find-the-difference-of-two-arrays](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2215-find-the-difference-of-two-arrays) |
| [2256-minimum-average-difference](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2256-minimum-average-difference) |
| [2261-k-divisible-elements-subarrays](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2261-k-divisible-elements-subarrays) |
| [2267-check-if-there-is-a-valid-parentheses-string-path](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2267-check-if-there-is-a-valid-parentheses-string-path) |
| [2295-replace-elements-in-an-array](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2295-replace-elements-in-an-array) |
| [2301-match-substring-after-replacement](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2301-match-substring-after-replacement) |
| [2304-minimum-path-cost-in-a-grid](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2304-minimum-path-cost-in-a-grid) |
| [2462-total-cost-to-hire-k-workers](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2462-total-cost-to-hire-k-workers) |
| [2530-maximal-score-after-applying-k-operations](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2530-maximal-score-after-applying-k-operations) |
| [2542-maximum-subsequence-score](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2542-maximum-subsequence-score) |
| [2593-find-score-of-an-array-after-marking-all-elements](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2593-find-score-of-an-array-after-marking-all-elements) |
| [2915-length-of-the-longest-subsequence-that-sums-to-target](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2915-length-of-the-longest-subsequence-that-sums-to-target) |
| [2948-make-lexicographically-smallest-array-by-swapping-elements](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2948-make-lexicographically-smallest-array-by-swapping-elements) |
| [2958-length-of-longest-subarray-with-at-most-k-frequency](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2958-length-of-longest-subarray-with-at-most-k-frequency) |
| [2996-smallest-missing-integer-greater-than-sequential-prefix-sum](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2996-smallest-missing-integer-greater-than-sequential-prefix-sum) |
| [3042-count-prefix-and-suffix-pairs-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3042-count-prefix-and-suffix-pairs-i) |
| [3066-minimum-operations-to-exceed-threshold-value-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3066-minimum-operations-to-exceed-threshold-value-ii) |
| [3069-distribute-elements-into-two-arrays-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3069-distribute-elements-into-two-arrays-i) |
| [3116-kth-smallest-amount-with-single-denomination-combination](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3116-kth-smallest-amount-with-single-denomination-combination) |
| [3312-sorted-gcd-pair-queries](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3312-sorted-gcd-pair-queries) |
| [3336-find-the-number-of-subsequences-with-equal-gcd](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3336-find-the-number-of-subsequences-with-equal-gcd) |
| [3363-find-the-maximum-number-of-fruits-collected](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3363-find-the-maximum-number-of-fruits-collected) |
| [3414-maximum-score-of-non-overlapping-intervals](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3414-maximum-score-of-non-overlapping-intervals) |
| [3501-maximize-active-section-with-trade-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3501-maximize-active-section-with-trade-ii) |
| [3513-number-of-unique-xor-triplets-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3513-number-of-unique-xor-triplets-i) |
| [3514-number-of-unique-xor-triplets-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3514-number-of-unique-xor-triplets-ii) |
| [3524-find-x-value-of-array-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3524-find-x-value-of-array-i) |
| [3525-find-x-value-of-array-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3525-find-x-value-of-array-ii) |
| [3530-maximum-profit-from-valid-topological-order-in-dag](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3530-maximum-profit-from-valid-topological-order-in-dag) |
| [3532-path-existence-queries-in-a-graph-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3532-path-existence-queries-in-a-graph-i) |
| [3534-path-existence-queries-in-a-graph-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3534-path-existence-queries-in-a-graph-ii) |
| [3550-smallest-index-with-digit-sum-equal-to-index](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3550-smallest-index-with-digit-sum-equal-to-index) |
| [3568-minimum-moves-to-clean-the-classroom](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3568-minimum-moves-to-clean-the-classroom) |
| [3702-longest-subsequence-with-non-zero-bitwise-xor](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3702-longest-subsequence-with-non-zero-bitwise-xor) |
| [3718-smallest-missing-multiple-of-k](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3718-smallest-missing-multiple-of-k) |
| [3731-find-missing-elements](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3731-find-missing-elements) |
| [3732-maximum-product-of-three-elements-after-one-replacement](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3732-maximum-product-of-three-elements-after-one-replacement) |
| [3738-longest-non-decreasing-subarray-after-replacing-at-most-one-element](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3738-longest-non-decreasing-subarray-after-replacing-at-most-one-element) |
| [3742-maximum-path-score-in-a-grid](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3742-maximum-path-score-in-a-grid) |
| [3842-toggle-light-bulbs](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3842-toggle-light-bulbs) |
| [3867-sum-of-gcd-of-formed-pairs](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3867-sum-of-gcd-of-formed-pairs) |
| [3872-longest-arithmetic-sequence-after-changing-at-most-one-element](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3872-longest-arithmetic-sequence-after-changing-at-most-one-element) |
| [3875-construct-uniform-parity-array-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3875-construct-uniform-parity-array-i) |
| [3876-construct-uniform-parity-array-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3876-construct-uniform-parity-array-ii) |
| [3903-smallest-stable-index-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3903-smallest-stable-index-i) |
| [3904-smallest-stable-index-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3904-smallest-stable-index-ii) |
| [3934-smallest-unique-subarray](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3934-smallest-unique-subarray) |
| [3946-maximum-number-of-items-from-sale-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3946-maximum-number-of-items-from-sale-i) |
| [3964-minimum-lights-to-illuminate-a-road](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3964-minimum-lights-to-illuminate-a-road) |
## Dynamic Programming
|  |
| ------- |
| [0005-longest-palindromic-substring](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0005-longest-palindromic-substring) |
| [0022-generate-parentheses](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0022-generate-parentheses) |
| [0072-edit-distance](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0072-edit-distance) |
| [0091-decode-ways](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0091-decode-ways) |
| [0115-distinct-subsequences](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0115-distinct-subsequences) |
| [0131-palindrome-partitioning](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0131-palindrome-partitioning) |
| [0368-largest-divisible-subset](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0368-largest-divisible-subset) |
| [0376-wiggle-subsequence](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0376-wiggle-subsequence) |
| [0392-is-subsequence](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0392-is-subsequence) |
| [0486-predict-the-winner](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0486-predict-the-winner) |
| [0516-longest-palindromic-subsequence](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0516-longest-palindromic-subsequence) |
| [0526-beautiful-arrangement](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0526-beautiful-arrangement) |
| [0646-maximum-length-of-pair-chain](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0646-maximum-length-of-pair-chain) |
| [0877-stone-game](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0877-stone-game) |
| [0940-distinct-subsequences-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0940-distinct-subsequences-ii) |
| [0996-number-of-squareful-arrays](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0996-number-of-squareful-arrays) |
| [1048-longest-string-chain](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1048-longest-string-chain) |
| [1140-stone-game-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1140-stone-game-ii) |
| [1143-longest-common-subsequence](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1143-longest-common-subsequence) |
| [1277-count-square-submatrices-with-all-ones](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1277-count-square-submatrices-with-all-ones) |
| [1301-number-of-paths-with-max-score](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1301-number-of-paths-with-max-score) |
| [1372-longest-zigzag-path-in-a-binary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1372-longest-zigzag-path-in-a-binary-tree) |
| [1406-stone-game-iii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1406-stone-game-iii) |
| [1463-cherry-pickup-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1463-cherry-pickup-ii) |
| [1493-longest-subarray-of-1s-after-deleting-one-element](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1493-longest-subarray-of-1s-after-deleting-one-element) |
| [1510-stone-game-iv](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1510-stone-game-iv) |
| [1563-stone-game-v](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1563-stone-game-v) |
| [1621-number-of-sets-of-k-non-overlapping-line-segments](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1621-number-of-sets-of-k-non-overlapping-line-segments) |
| [1872-stone-game-viii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1872-stone-game-viii) |
| [2086-minimum-number-of-food-buckets-to-feed-the-hamsters](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2086-minimum-number-of-food-buckets-to-feed-the-hamsters) |
| [2088-count-fertile-pyramids-in-a-land](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2088-count-fertile-pyramids-in-a-land) |
| [2262-total-appeal-of-a-string](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2262-total-appeal-of-a-string) |
| [2267-check-if-there-is-a-valid-parentheses-string-path](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2267-check-if-there-is-a-valid-parentheses-string-path) |
| [2304-minimum-path-cost-in-a-grid](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2304-minimum-path-cost-in-a-grid) |
| [2370-longest-ideal-subsequence](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2370-longest-ideal-subsequence) |
| [2472-maximum-number-of-non-overlapping-palindrome-substrings](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2472-maximum-number-of-non-overlapping-palindrome-substrings) |
| [2915-length-of-the-longest-subsequence-that-sums-to-target](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2915-length-of-the-longest-subsequence-that-sums-to-target) |
| [3302-find-the-lexicographically-smallest-valid-sequence](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3302-find-the-lexicographically-smallest-valid-sequence) |
| [3336-find-the-number-of-subsequences-with-equal-gcd](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3336-find-the-number-of-subsequences-with-equal-gcd) |
| [3363-find-the-maximum-number-of-fruits-collected](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3363-find-the-maximum-number-of-fruits-collected) |
| [3414-maximum-score-of-non-overlapping-intervals](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3414-maximum-score-of-non-overlapping-intervals) |
| [3524-find-x-value-of-array-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3524-find-x-value-of-array-i) |
| [3530-maximum-profit-from-valid-topological-order-in-dag](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3530-maximum-profit-from-valid-topological-order-in-dag) |
| [3534-path-existence-queries-in-a-graph-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3534-path-existence-queries-in-a-graph-ii) |
| [3738-longest-non-decreasing-subarray-after-replacing-at-most-one-element](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3738-longest-non-decreasing-subarray-after-replacing-at-most-one-element) |
| [3742-maximum-path-score-in-a-grid](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3742-maximum-path-score-in-a-grid) |
| [3946-maximum-number-of-items-from-sale-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3946-maximum-number-of-items-from-sale-i) |
## Matrix
|  |
| ------- |
| [0079-word-search](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0079-word-search) |
| [0378-kth-smallest-element-in-a-sorted-matrix](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0378-kth-smallest-element-in-a-sorted-matrix) |
| [0407-trapping-rain-water-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0407-trapping-rain-water-ii) |
| [0835-image-overlap](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0835-image-overlap) |
| [1020-number-of-enclaves](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1020-number-of-enclaves) |
| [1260-shift-2d-grid](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1260-shift-2d-grid) |
| [1277-count-square-submatrices-with-all-ones](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1277-count-square-submatrices-with-all-ones) |
| [1301-number-of-paths-with-max-score](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1301-number-of-paths-with-max-score) |
| [1351-count-negative-numbers-in-a-sorted-matrix](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1351-count-negative-numbers-in-a-sorted-matrix) |
| [1463-cherry-pickup-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1463-cherry-pickup-ii) |
| [1926-nearest-exit-from-entrance-in-maze](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1926-nearest-exit-from-entrance-in-maze) |
| [1992-find-all-groups-of-farmland](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1992-find-all-groups-of-farmland) |
| [2088-count-fertile-pyramids-in-a-land](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2088-count-fertile-pyramids-in-a-land) |
| [2267-check-if-there-is-a-valid-parentheses-string-path](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2267-check-if-there-is-a-valid-parentheses-string-path) |
| [2304-minimum-path-cost-in-a-grid](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2304-minimum-path-cost-in-a-grid) |
| [3363-find-the-maximum-number-of-fruits-collected](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3363-find-the-maximum-number-of-fruits-collected) |
| [3568-minimum-moves-to-clean-the-classroom](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3568-minimum-moves-to-clean-the-classroom) |
| [3742-maximum-path-score-in-a-grid](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3742-maximum-path-score-in-a-grid) |
## Sorting
|  |
| ------- |
| [0047-permutations-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0047-permutations-ii) |
| [0147-insertion-sort-list](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0147-insertion-sort-list) |
| [0179-largest-number](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0179-largest-number) |
| [0295-find-median-from-data-stream](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0295-find-median-from-data-stream) |
| [0368-largest-divisible-subset](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0368-largest-divisible-subset) |
| [0378-kth-smallest-element-in-a-sorted-matrix](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0378-kth-smallest-element-in-a-sorted-matrix) |
| [0451-sort-characters-by-frequency](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0451-sort-characters-by-frequency) |
| [0502-ipo](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0502-ipo) |
| [0621-task-scheduler](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0621-task-scheduler) |
| [0628-maximum-product-of-three-numbers](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0628-maximum-product-of-three-numbers) |
| [0646-maximum-length-of-pair-chain](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0646-maximum-length-of-pair-chain) |
| [0692-top-k-frequent-words](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0692-top-k-frequent-words) |
| [0767-reorganize-string](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0767-reorganize-string) |
| [0786-k-th-smallest-prime-fraction](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0786-k-th-smallest-prime-fraction) |
| [0973-k-closest-points-to-origin](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0973-k-closest-points-to-origin) |
| [1048-longest-string-chain](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1048-longest-string-chain) |
| [1202-smallest-string-with-swaps](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1202-smallest-string-with-swaps) |
| [1288-remove-covered-intervals](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1288-remove-covered-intervals) |
| [1305-all-elements-in-two-binary-search-trees](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1305-all-elements-in-two-binary-search-trees) |
| [1331-rank-transform-of-an-array](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1331-rank-transform-of-an-array) |
| [1464-maximum-product-of-two-elements-in-an-array](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1464-maximum-product-of-two-elements-in-an-array) |
| [1508-range-sum-of-sorted-subarray-sums](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1508-range-sum-of-sorted-subarray-sums) |
| [1520-maximum-number-of-non-overlapping-substrings](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1520-maximum-number-of-non-overlapping-substrings) |
| [1679-max-number-of-k-sum-pairs](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1679-max-number-of-k-sum-pairs) |
| [1834-single-threaded-cpu](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1834-single-threaded-cpu) |
| [2542-maximum-subsequence-score](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2542-maximum-subsequence-score) |
| [2593-find-score-of-an-array-after-marking-all-elements](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2593-find-score-of-an-array-after-marking-all-elements) |
| [2948-make-lexicographically-smallest-array-by-swapping-elements](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2948-make-lexicographically-smallest-array-by-swapping-elements) |
| [2996-smallest-missing-integer-greater-than-sequential-prefix-sum](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2996-smallest-missing-integer-greater-than-sequential-prefix-sum) |
| [3016-minimum-number-of-pushes-to-type-word-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3016-minimum-number-of-pushes-to-type-word-ii) |
| [3414-maximum-score-of-non-overlapping-intervals](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3414-maximum-score-of-non-overlapping-intervals) |
| [3517-smallest-palindromic-rearrangement-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3517-smallest-palindromic-rearrangement-i) |
| [3534-path-existence-queries-in-a-graph-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3534-path-existence-queries-in-a-graph-ii) |
| [3536-maximum-product-of-two-digits](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3536-maximum-product-of-two-digits) |
| [3545-minimum-deletions-for-at-most-k-distinct-characters](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3545-minimum-deletions-for-at-most-k-distinct-characters) |
| [3731-find-missing-elements](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3731-find-missing-elements) |
| [3732-maximum-product-of-three-elements-after-one-replacement](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3732-maximum-product-of-three-elements-after-one-replacement) |
| [3842-toggle-light-bulbs](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3842-toggle-light-bulbs) |
| [3867-sum-of-gcd-of-formed-pairs](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3867-sum-of-gcd-of-formed-pairs) |
## Depth-First Search
|  |
| ------- |
| [0079-word-search](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0079-word-search) |
| [0437-path-sum-iii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0437-path-sum-iii) |
| [0547-number-of-provinces](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0547-number-of-provinces) |
| [0559-maximum-depth-of-n-ary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0559-maximum-depth-of-n-ary-tree) |
| [0589-n-ary-tree-preorder-traversal](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0589-n-ary-tree-preorder-traversal) |
| [0590-n-ary-tree-postorder-traversal](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0590-n-ary-tree-postorder-traversal) |
| [0617-merge-two-binary-trees](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0617-merge-two-binary-trees) |
| [0655-print-binary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0655-print-binary-tree) |
| [0684-redundant-connection](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0684-redundant-connection) |
| [0797-all-paths-from-source-to-target](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0797-all-paths-from-source-to-target) |
| [0851-loud-and-rich](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0851-loud-and-rich) |
| [0872-leaf-similar-trees](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0872-leaf-similar-trees) |
| [0965-univalued-binary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0965-univalued-binary-tree) |
| [0979-distribute-coins-in-binary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0979-distribute-coins-in-binary-tree) |
| [1020-number-of-enclaves](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1020-number-of-enclaves) |
| [1161-maximum-level-sum-of-a-binary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1161-maximum-level-sum-of-a-binary-tree) |
| [1202-smallest-string-with-swaps](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1202-smallest-string-with-swaps) |
| [1305-all-elements-in-two-binary-search-trees](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1305-all-elements-in-two-binary-search-trees) |
| [1319-number-of-operations-to-make-network-connected](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1319-number-of-operations-to-make-network-connected) |
| [1372-longest-zigzag-path-in-a-binary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1372-longest-zigzag-path-in-a-binary-tree) |
| [1448-count-good-nodes-in-binary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1448-count-good-nodes-in-binary-tree) |
| [1971-find-if-path-exists-in-graph](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1971-find-if-path-exists-in-graph) |
| [1992-find-all-groups-of-farmland](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1992-find-all-groups-of-farmland) |
| [2097-valid-arrangement-of-pairs](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2097-valid-arrangement-of-pairs) |
| [2331-evaluate-boolean-binary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2331-evaluate-boolean-binary-tree) |
| [2685-count-the-number-of-complete-components](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2685-count-the-number-of-complete-components) |
## Breadth-First Search
|  |
| ------- |
| [0407-trapping-rain-water-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0407-trapping-rain-water-ii) |
| [0429-n-ary-tree-level-order-traversal](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0429-n-ary-tree-level-order-traversal) |
| [0547-number-of-provinces](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0547-number-of-provinces) |
| [0559-maximum-depth-of-n-ary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0559-maximum-depth-of-n-ary-tree) |
| [0617-merge-two-binary-trees](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0617-merge-two-binary-trees) |
| [0655-print-binary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0655-print-binary-tree) |
| [0684-redundant-connection](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0684-redundant-connection) |
| [0797-all-paths-from-source-to-target](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0797-all-paths-from-source-to-target) |
| [0965-univalued-binary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0965-univalued-binary-tree) |
| [1020-number-of-enclaves](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1020-number-of-enclaves) |
| [1161-maximum-level-sum-of-a-binary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1161-maximum-level-sum-of-a-binary-tree) |
| [1202-smallest-string-with-swaps](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1202-smallest-string-with-swaps) |
| [1319-number-of-operations-to-make-network-connected](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1319-number-of-operations-to-make-network-connected) |
| [1448-count-good-nodes-in-binary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1448-count-good-nodes-in-binary-tree) |
| [1926-nearest-exit-from-entrance-in-maze](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1926-nearest-exit-from-entrance-in-maze) |
| [1971-find-if-path-exists-in-graph](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1971-find-if-path-exists-in-graph) |
| [1992-find-all-groups-of-farmland](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1992-find-all-groups-of-farmland) |
| [2685-count-the-number-of-complete-components](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2685-count-the-number-of-complete-components) |
| [3568-minimum-moves-to-clean-the-classroom](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3568-minimum-moves-to-clean-the-classroom) |
## Union-Find
|  |
| ------- |
| [0547-number-of-provinces](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0547-number-of-provinces) |
| [0684-redundant-connection](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0684-redundant-connection) |
| [0990-satisfiability-of-equality-equations](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0990-satisfiability-of-equality-equations) |
| [1020-number-of-enclaves](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1020-number-of-enclaves) |
| [1061-lexicographically-smallest-equivalent-string](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1061-lexicographically-smallest-equivalent-string) |
| [1202-smallest-string-with-swaps](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1202-smallest-string-with-swaps) |
| [1319-number-of-operations-to-make-network-connected](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1319-number-of-operations-to-make-network-connected) |
| [1971-find-if-path-exists-in-graph](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1971-find-if-path-exists-in-graph) |
| [2685-count-the-number-of-complete-components](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2685-count-the-number-of-complete-components) |
| [2948-make-lexicographically-smallest-array-by-swapping-elements](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2948-make-lexicographically-smallest-array-by-swapping-elements) |
| [3532-path-existence-queries-in-a-graph-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3532-path-existence-queries-in-a-graph-i) |
## String
|  |
| ------- |
| [0005-longest-palindromic-substring](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0005-longest-palindromic-substring) |
| [0006-zigzag-conversion](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0006-zigzag-conversion) |
| [0022-generate-parentheses](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0022-generate-parentheses) |
| [0072-edit-distance](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0072-edit-distance) |
| [0079-word-search](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0079-word-search) |
| [0091-decode-ways](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0091-decode-ways) |
| [0115-distinct-subsequences](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0115-distinct-subsequences) |
| [0131-palindrome-partitioning](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0131-palindrome-partitioning) |
| [0151-reverse-words-in-a-string](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0151-reverse-words-in-a-string) |
| [0179-largest-number](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0179-largest-number) |
| [0187-repeated-dna-sequences](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0187-repeated-dna-sequences) |
| [0214-shortest-palindrome](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0214-shortest-palindrome) |
| [0392-is-subsequence](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0392-is-subsequence) |
| [0409-longest-palindrome](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0409-longest-palindrome) |
| [0443-string-compression](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0443-string-compression) |
| [0451-sort-characters-by-frequency](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0451-sort-characters-by-frequency) |
| [0516-longest-palindromic-subsequence](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0516-longest-palindromic-subsequence) |
| [0537-complex-number-multiplication](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0537-complex-number-multiplication) |
| [0692-top-k-frequent-words](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0692-top-k-frequent-words) |
| [0767-reorganize-string](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0767-reorganize-string) |
| [0940-distinct-subsequences-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0940-distinct-subsequences-ii) |
| [0990-satisfiability-of-equality-equations](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0990-satisfiability-of-equality-equations) |
| [1044-longest-duplicate-substring](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1044-longest-duplicate-substring) |
| [1048-longest-string-chain](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1048-longest-string-chain) |
| [1061-lexicographically-smallest-equivalent-string](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1061-lexicographically-smallest-equivalent-string) |
| [1079-letter-tile-possibilities](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1079-letter-tile-possibilities) |
| [1081-smallest-subsequence-of-distinct-characters](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1081-smallest-subsequence-of-distinct-characters) |
| [1111-maximum-nesting-depth-of-two-valid-parentheses-strings](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1111-maximum-nesting-depth-of-two-valid-parentheses-strings) |
| [1143-longest-common-subsequence](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1143-longest-common-subsequence) |
| [1190-reverse-substrings-between-each-pair-of-parentheses](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1190-reverse-substrings-between-each-pair-of-parentheses) |
| [1202-smallest-string-with-swaps](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1202-smallest-string-with-swaps) |
| [1297-maximum-number-of-occurrences-of-a-substring](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1297-maximum-number-of-occurrences-of-a-substring) |
| [1316-distinct-echo-substrings](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1316-distinct-echo-substrings) |
| [1392-longest-happy-prefix](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1392-longest-happy-prefix) |
| [1405-longest-happy-string](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1405-longest-happy-string) |
| [1456-maximum-number-of-vowels-in-a-substring-of-given-length](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1456-maximum-number-of-vowels-in-a-substring-of-given-length) |
| [1461-check-if-a-string-contains-all-binary-codes-of-size-k](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1461-check-if-a-string-contains-all-binary-codes-of-size-k) |
| [1520-maximum-number-of-non-overlapping-substrings](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1520-maximum-number-of-non-overlapping-substrings) |
| [1614-maximum-nesting-depth-of-the-parentheses](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1614-maximum-nesting-depth-of-the-parentheses) |
| [1807-evaluate-the-bracket-pairs-of-a-string](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1807-evaluate-the-bracket-pairs-of-a-string) |
| [1844-replace-all-digits-with-characters](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1844-replace-all-digits-with-characters) |
| [1850-minimum-adjacent-swaps-to-reach-the-kth-smallest-number](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1850-minimum-adjacent-swaps-to-reach-the-kth-smallest-number) |
| [1927-sum-game](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1927-sum-game) |
| [1961-check-if-string-is-a-prefix-of-array](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1961-check-if-string-is-a-prefix-of-array) |
| [2053-kth-distinct-string-in-an-array](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2053-kth-distinct-string-in-an-array) |
| [2086-minimum-number-of-food-buckets-to-feed-the-hamsters](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2086-minimum-number-of-food-buckets-to-feed-the-hamsters) |
| [2156-find-substring-with-given-hash-value](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2156-find-substring-with-given-hash-value) |
| [2213-longest-substring-of-one-repeating-character](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2213-longest-substring-of-one-repeating-character) |
| [2223-sum-of-scores-of-built-strings](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2223-sum-of-scores-of-built-strings) |
| [2262-total-appeal-of-a-string](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2262-total-appeal-of-a-string) |
| [2301-match-substring-after-replacement](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2301-match-substring-after-replacement) |
| [2370-longest-ideal-subsequence](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2370-longest-ideal-subsequence) |
| [2390-removing-stars-from-a-string](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2390-removing-stars-from-a-string) |
| [2472-maximum-number-of-non-overlapping-palindrome-substrings](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2472-maximum-number-of-non-overlapping-palindrome-substrings) |
| [3014-minimum-number-of-pushes-to-type-word-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3014-minimum-number-of-pushes-to-type-word-i) |
| [3016-minimum-number-of-pushes-to-type-word-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3016-minimum-number-of-pushes-to-type-word-ii) |
| [3042-count-prefix-and-suffix-pairs-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3042-count-prefix-and-suffix-pairs-i) |
| [3090-maximum-length-substring-with-two-occurrences](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3090-maximum-length-substring-with-two-occurrences) |
| [3170-lexicographically-minimum-string-after-removing-stars](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3170-lexicographically-minimum-string-after-removing-stars) |
| [3302-find-the-lexicographically-smallest-valid-sequence](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3302-find-the-lexicographically-smallest-valid-sequence) |
| [3498-reverse-degree-of-a-string](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3498-reverse-degree-of-a-string) |
| [3499-maximize-active-section-with-trade-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3499-maximize-active-section-with-trade-i) |
| [3501-maximize-active-section-with-trade-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3501-maximize-active-section-with-trade-ii) |
| [3517-smallest-palindromic-rearrangement-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3517-smallest-palindromic-rearrangement-i) |
| [3518-smallest-palindromic-rearrangement-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3518-smallest-palindromic-rearrangement-ii) |
| [3545-minimum-deletions-for-at-most-k-distinct-characters](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3545-minimum-deletions-for-at-most-k-distinct-characters) |
| [3561-resulting-string-after-adjacent-removals](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3561-resulting-string-after-adjacent-removals) |
| [3720-lexicographically-smallest-permutation-greater-than-target](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3720-lexicographically-smallest-permutation-greater-than-target) |
| [3734-lexicographically-smallest-palindromic-permutation-greater-than-target](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3734-lexicographically-smallest-palindromic-permutation-greater-than-target) |
| [3756-concatenate-non-zero-digits-and-multiply-by-sum-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3756-concatenate-non-zero-digits-and-multiply-by-sum-ii) |
| [3894-traffic-signal-color](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3894-traffic-signal-color) |
| [3983-subsequence-after-one-replacement](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3983-subsequence-after-one-replacement) |
## Two Pointers
|  |
| ------- |
| [0005-longest-palindromic-substring](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0005-longest-palindromic-substring) |
| [0151-reverse-words-in-a-string](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0151-reverse-words-in-a-string) |
| [0189-rotate-array](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0189-rotate-array) |
| [0295-find-median-from-data-stream](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0295-find-median-from-data-stream) |
| [0392-is-subsequence](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0392-is-subsequence) |
| [0443-string-compression](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0443-string-compression) |
| [0786-k-th-smallest-prime-fraction](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0786-k-th-smallest-prime-fraction) |
| [1048-longest-string-chain](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1048-longest-string-chain) |
| [1508-range-sum-of-sorted-subarray-sums](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1508-range-sum-of-sorted-subarray-sums) |
| [1679-max-number-of-k-sum-pairs](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1679-max-number-of-k-sum-pairs) |
| [1721-swapping-nodes-in-a-linked-list](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1721-swapping-nodes-in-a-linked-list) |
| [1850-minimum-adjacent-swaps-to-reach-the-kth-smallest-number](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1850-minimum-adjacent-swaps-to-reach-the-kth-smallest-number) |
| [1961-check-if-string-is-a-prefix-of-array](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1961-check-if-string-is-a-prefix-of-array) |
| [2462-total-cost-to-hire-k-workers](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2462-total-cost-to-hire-k-workers) |
| [2472-maximum-number-of-non-overlapping-palindrome-substrings](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2472-maximum-number-of-non-overlapping-palindrome-substrings) |
| [3302-find-the-lexicographically-smallest-valid-sequence](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3302-find-the-lexicographically-smallest-valid-sequence) |
| [3534-path-existence-queries-in-a-graph-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3534-path-existence-queries-in-a-graph-ii) |
| [3734-lexicographically-smallest-palindromic-permutation-greater-than-target](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3734-lexicographically-smallest-palindromic-permutation-greater-than-target) |
| [3867-sum-of-gcd-of-formed-pairs](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3867-sum-of-gcd-of-formed-pairs) |
| [3983-subsequence-after-one-replacement](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3983-subsequence-after-one-replacement) |
## Design
|  |
| ------- |
| [0295-find-median-from-data-stream](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0295-find-median-from-data-stream) |
| [0703-kth-largest-element-in-a-stream](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0703-kth-largest-element-in-a-stream) |
| [1352-product-of-the-last-k-numbers](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1352-product-of-the-last-k-numbers) |
| [2336-smallest-number-in-infinite-set](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2336-smallest-number-in-infinite-set) |
## Heap (Priority Queue)
|  |
| ------- |
| [0295-find-median-from-data-stream](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0295-find-median-from-data-stream) |
| [0373-find-k-pairs-with-smallest-sums](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0373-find-k-pairs-with-smallest-sums) |
| [0378-kth-smallest-element-in-a-sorted-matrix](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0378-kth-smallest-element-in-a-sorted-matrix) |
| [0407-trapping-rain-water-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0407-trapping-rain-water-ii) |
| [0451-sort-characters-by-frequency](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0451-sort-characters-by-frequency) |
| [0480-sliding-window-median](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0480-sliding-window-median) |
| [0502-ipo](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0502-ipo) |
| [0621-task-scheduler](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0621-task-scheduler) |
| [0692-top-k-frequent-words](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0692-top-k-frequent-words) |
| [0703-kth-largest-element-in-a-stream](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0703-kth-largest-element-in-a-stream) |
| [0767-reorganize-string](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0767-reorganize-string) |
| [0786-k-th-smallest-prime-fraction](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0786-k-th-smallest-prime-fraction) |
| [0973-k-closest-points-to-origin](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0973-k-closest-points-to-origin) |
| [1046-last-stone-weight](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1046-last-stone-weight) |
| [1405-longest-happy-string](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1405-longest-happy-string) |
| [1464-maximum-product-of-two-elements-in-an-array](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1464-maximum-product-of-two-elements-in-an-array) |
| [1642-furthest-building-you-can-reach](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1642-furthest-building-you-can-reach) |
| [1834-single-threaded-cpu](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1834-single-threaded-cpu) |
| [1962-remove-stones-to-minimize-the-total](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1962-remove-stones-to-minimize-the-total) |
| [2336-smallest-number-in-infinite-set](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2336-smallest-number-in-infinite-set) |
| [2462-total-cost-to-hire-k-workers](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2462-total-cost-to-hire-k-workers) |
| [2530-maximal-score-after-applying-k-operations](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2530-maximal-score-after-applying-k-operations) |
| [2542-maximum-subsequence-score](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2542-maximum-subsequence-score) |
| [2593-find-score-of-an-array-after-marking-all-elements](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2593-find-score-of-an-array-after-marking-all-elements) |
| [3066-minimum-operations-to-exceed-threshold-value-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3066-minimum-operations-to-exceed-threshold-value-ii) |
| [3170-lexicographically-minimum-string-after-removing-stars](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3170-lexicographically-minimum-string-after-removing-stars) |
## Data Stream
|  |
| ------- |
| [0295-find-median-from-data-stream](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0295-find-median-from-data-stream) |
| [0703-kth-largest-element-in-a-stream](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0703-kth-largest-element-in-a-stream) |
| [1352-product-of-the-last-k-numbers](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1352-product-of-the-last-k-numbers) |
## Math
|  |
| ------- |
| [0060-permutation-sequence](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0060-permutation-sequence) |
| [0189-rotate-array](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0189-rotate-array) |
| [0319-bulb-switcher](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0319-bulb-switcher) |
| [0368-largest-divisible-subset](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0368-largest-divisible-subset) |
| [0447-number-of-boomerangs](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0447-number-of-boomerangs) |
| [0486-predict-the-winner](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0486-predict-the-winner) |
| [0507-perfect-number](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0507-perfect-number) |
| [0537-complex-number-multiplication](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0537-complex-number-multiplication) |
| [0628-maximum-product-of-three-numbers](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0628-maximum-product-of-three-numbers) |
| [0836-rectangle-overlap](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0836-rectangle-overlap) |
| [0877-stone-game](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0877-stone-game) |
| [0973-k-closest-points-to-origin](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0973-k-closest-points-to-origin) |
| [0996-number-of-squareful-arrays](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0996-number-of-squareful-arrays) |
| [1140-stone-game-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1140-stone-game-ii) |
| [1352-product-of-the-last-k-numbers](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1352-product-of-the-last-k-numbers) |
| [1390-four-divisors](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1390-four-divisors) |
| [1401-circle-and-rectangle-overlapping](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1401-circle-and-rectangle-overlapping) |
| [1406-stone-game-iii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1406-stone-game-iii) |
| [1510-stone-game-iv](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1510-stone-game-iv) |
| [1563-stone-game-v](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1563-stone-game-v) |
| [1621-number-of-sets-of-k-non-overlapping-line-segments](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1621-number-of-sets-of-k-non-overlapping-line-segments) |
| [1872-stone-game-viii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1872-stone-game-viii) |
| [1927-sum-game](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1927-sum-game) |
| [1979-find-greatest-common-divisor-of-array](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1979-find-greatest-common-divisor-of-array) |
| [2029-stone-game-ix](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2029-stone-game-ix) |
| [2928-distribute-candies-among-children-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2928-distribute-candies-among-children-i) |
| [2929-distribute-candies-among-children-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2929-distribute-candies-among-children-ii) |
| [3014-minimum-number-of-pushes-to-type-word-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3014-minimum-number-of-pushes-to-type-word-i) |
| [3116-kth-smallest-amount-with-single-denomination-combination](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3116-kth-smallest-amount-with-single-denomination-combination) |
| [3312-sorted-gcd-pair-queries](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3312-sorted-gcd-pair-queries) |
| [3336-find-the-number-of-subsequences-with-equal-gcd](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3336-find-the-number-of-subsequences-with-equal-gcd) |
| [3345-smallest-divisible-digit-product-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3345-smallest-divisible-digit-product-i) |
| [3360-stone-removal-game](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3360-stone-removal-game) |
| [3513-number-of-unique-xor-triplets-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3513-number-of-unique-xor-triplets-i) |
| [3514-number-of-unique-xor-triplets-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3514-number-of-unique-xor-triplets-ii) |
| [3518-smallest-palindromic-rearrangement-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3518-smallest-palindromic-rearrangement-ii) |
| [3524-find-x-value-of-array-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3524-find-x-value-of-array-i) |
| [3525-find-x-value-of-array-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3525-find-x-value-of-array-ii) |
| [3536-maximum-product-of-two-digits](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3536-maximum-product-of-two-digits) |
| [3550-smallest-index-with-digit-sum-equal-to-index](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3550-smallest-index-with-digit-sum-equal-to-index) |
| [3622-check-divisibility-by-digit-sum-and-product](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3622-check-divisibility-by-digit-sum-and-product) |
| [3732-maximum-product-of-three-elements-after-one-replacement](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3732-maximum-product-of-three-elements-after-one-replacement) |
| [3754-concatenate-non-zero-digits-and-multiply-by-sum-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3754-concatenate-non-zero-digits-and-multiply-by-sum-i) |
| [3756-concatenate-non-zero-digits-and-multiply-by-sum-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3756-concatenate-non-zero-digits-and-multiply-by-sum-ii) |
| [3867-sum-of-gcd-of-formed-pairs](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3867-sum-of-gcd-of-formed-pairs) |
| [3875-construct-uniform-parity-array-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3875-construct-uniform-parity-array-i) |
| [3876-construct-uniform-parity-array-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3876-construct-uniform-parity-array-ii) |
| [3894-traffic-signal-color](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3894-traffic-signal-color) |
## Hash Table
|  |
| ------- |
| [0187-repeated-dna-sequences](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0187-repeated-dna-sequences) |
| [0409-longest-palindrome](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0409-longest-palindrome) |
| [0447-number-of-boomerangs](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0447-number-of-boomerangs) |
| [0451-sort-characters-by-frequency](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0451-sort-characters-by-frequency) |
| [0480-sliding-window-median](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0480-sliding-window-median) |
| [0621-task-scheduler](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0621-task-scheduler) |
| [0692-top-k-frequent-words](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0692-top-k-frequent-words) |
| [0767-reorganize-string](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0767-reorganize-string) |
| [0996-number-of-squareful-arrays](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0996-number-of-squareful-arrays) |
| [1048-longest-string-chain](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1048-longest-string-chain) |
| [1079-letter-tile-possibilities](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1079-letter-tile-possibilities) |
| [1202-smallest-string-with-swaps](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1202-smallest-string-with-swaps) |
| [1207-unique-number-of-occurrences](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1207-unique-number-of-occurrences) |
| [1297-maximum-number-of-occurrences-of-a-substring](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1297-maximum-number-of-occurrences-of-a-substring) |
| [1331-rank-transform-of-an-array](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1331-rank-transform-of-an-array) |
| [1386-cinema-seat-allocation](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1386-cinema-seat-allocation) |
| [1461-check-if-a-string-contains-all-binary-codes-of-size-k](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1461-check-if-a-string-contains-all-binary-codes-of-size-k) |
| [1520-maximum-number-of-non-overlapping-substrings](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1520-maximum-number-of-non-overlapping-substrings) |
| [1658-minimum-operations-to-reduce-x-to-zero](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1658-minimum-operations-to-reduce-x-to-zero) |
| [1679-max-number-of-k-sum-pairs](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1679-max-number-of-k-sum-pairs) |
| [1807-evaluate-the-bracket-pairs-of-a-string](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1807-evaluate-the-bracket-pairs-of-a-string) |
| [2053-kth-distinct-string-in-an-array](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2053-kth-distinct-string-in-an-array) |
| [2215-find-the-difference-of-two-arrays](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2215-find-the-difference-of-two-arrays) |
| [2261-k-divisible-elements-subarrays](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2261-k-divisible-elements-subarrays) |
| [2262-total-appeal-of-a-string](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2262-total-appeal-of-a-string) |
| [2295-replace-elements-in-an-array](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2295-replace-elements-in-an-array) |
| [2301-match-substring-after-replacement](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2301-match-substring-after-replacement) |
| [2336-smallest-number-in-infinite-set](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2336-smallest-number-in-infinite-set) |
| [2370-longest-ideal-subsequence](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2370-longest-ideal-subsequence) |
| [2593-find-score-of-an-array-after-marking-all-elements](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2593-find-score-of-an-array-after-marking-all-elements) |
| [2958-length-of-longest-subarray-with-at-most-k-frequency](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2958-length-of-longest-subarray-with-at-most-k-frequency) |
| [2996-smallest-missing-integer-greater-than-sequential-prefix-sum](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2996-smallest-missing-integer-greater-than-sequential-prefix-sum) |
| [3016-minimum-number-of-pushes-to-type-word-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3016-minimum-number-of-pushes-to-type-word-ii) |
| [3090-maximum-length-substring-with-two-occurrences](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3090-maximum-length-substring-with-two-occurrences) |
| [3170-lexicographically-minimum-string-after-removing-stars](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3170-lexicographically-minimum-string-after-removing-stars) |
| [3312-sorted-gcd-pair-queries](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3312-sorted-gcd-pair-queries) |
| [3518-smallest-palindromic-rearrangement-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3518-smallest-palindromic-rearrangement-ii) |
| [3532-path-existence-queries-in-a-graph-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3532-path-existence-queries-in-a-graph-i) |
| [3545-minimum-deletions-for-at-most-k-distinct-characters](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3545-minimum-deletions-for-at-most-k-distinct-characters) |
| [3568-minimum-moves-to-clean-the-classroom](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3568-minimum-moves-to-clean-the-classroom) |
| [3718-smallest-missing-multiple-of-k](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3718-smallest-missing-multiple-of-k) |
| [3720-lexicographically-smallest-permutation-greater-than-target](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3720-lexicographically-smallest-permutation-greater-than-target) |
| [3731-find-missing-elements](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3731-find-missing-elements) |
| [3842-toggle-light-bulbs](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3842-toggle-light-bulbs) |
| [3934-smallest-unique-subarray](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3934-smallest-unique-subarray) |
## Sliding Window
|  |
| ------- |
| [0187-repeated-dna-sequences](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0187-repeated-dna-sequences) |
| [0480-sliding-window-median](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0480-sliding-window-median) |
| [1044-longest-duplicate-substring](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1044-longest-duplicate-substring) |
| [1297-maximum-number-of-occurrences-of-a-substring](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1297-maximum-number-of-occurrences-of-a-substring) |
| [1456-maximum-number-of-vowels-in-a-substring-of-given-length](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1456-maximum-number-of-vowels-in-a-substring-of-given-length) |
| [1493-longest-subarray-of-1s-after-deleting-one-element](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1493-longest-subarray-of-1s-after-deleting-one-element) |
| [1658-minimum-operations-to-reduce-x-to-zero](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1658-minimum-operations-to-reduce-x-to-zero) |
| [2156-find-substring-with-given-hash-value](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2156-find-substring-with-given-hash-value) |
| [2958-length-of-longest-subarray-with-at-most-k-frequency](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2958-length-of-longest-subarray-with-at-most-k-frequency) |
| [3090-maximum-length-substring-with-two-occurrences](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3090-maximum-length-substring-with-two-occurrences) |
## Bucket Sort
|  |
| ------- |
| [0451-sort-characters-by-frequency](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0451-sort-characters-by-frequency) |
| [0692-top-k-frequent-words](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0692-top-k-frequent-words) |
## Counting
|  |
| ------- |
| [0451-sort-characters-by-frequency](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0451-sort-characters-by-frequency) |
| [0621-task-scheduler](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0621-task-scheduler) |
| [0692-top-k-frequent-words](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0692-top-k-frequent-words) |
| [0767-reorganize-string](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0767-reorganize-string) |
| [1079-letter-tile-possibilities](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1079-letter-tile-possibilities) |
| [2029-stone-game-ix](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2029-stone-game-ix) |
| [2053-kth-distinct-string-in-an-array](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2053-kth-distinct-string-in-an-array) |
| [3016-minimum-number-of-pushes-to-type-word-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3016-minimum-number-of-pushes-to-type-word-ii) |
| [3312-sorted-gcd-pair-queries](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3312-sorted-gcd-pair-queries) |
| [3518-smallest-palindromic-rearrangement-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3518-smallest-palindromic-rearrangement-ii) |
| [3545-minimum-deletions-for-at-most-k-distinct-characters](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3545-minimum-deletions-for-at-most-k-distinct-characters) |
| [3720-lexicographically-smallest-permutation-greater-than-target](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3720-lexicographically-smallest-permutation-greater-than-target) |
## Greedy
|  |
| ------- |
| [0179-largest-number](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0179-largest-number) |
| [0376-wiggle-subsequence](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0376-wiggle-subsequence) |
| [0409-longest-palindrome](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0409-longest-palindrome) |
| [0502-ipo](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0502-ipo) |
| [0605-can-place-flowers](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0605-can-place-flowers) |
| [0621-task-scheduler](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0621-task-scheduler) |
| [0646-maximum-length-of-pair-chain](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0646-maximum-length-of-pair-chain) |
| [0767-reorganize-string](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0767-reorganize-string) |
| [1053-previous-permutation-with-one-swap](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1053-previous-permutation-with-one-swap) |
| [1081-smallest-subsequence-of-distinct-characters](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1081-smallest-subsequence-of-distinct-characters) |
| [1386-cinema-seat-allocation](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1386-cinema-seat-allocation) |
| [1405-longest-happy-string](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1405-longest-happy-string) |
| [1520-maximum-number-of-non-overlapping-substrings](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1520-maximum-number-of-non-overlapping-substrings) |
| [1642-furthest-building-you-can-reach](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1642-furthest-building-you-can-reach) |
| [1850-minimum-adjacent-swaps-to-reach-the-kth-smallest-number](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1850-minimum-adjacent-swaps-to-reach-the-kth-smallest-number) |
| [1927-sum-game](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1927-sum-game) |
| [1962-remove-stones-to-minimize-the-total](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1962-remove-stones-to-minimize-the-total) |
| [2029-stone-game-ix](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2029-stone-game-ix) |
| [2086-minimum-number-of-food-buckets-to-feed-the-hamsters](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2086-minimum-number-of-food-buckets-to-feed-the-hamsters) |
| [2091-removing-minimum-and-maximum-from-array](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2091-removing-minimum-and-maximum-from-array) |
| [2472-maximum-number-of-non-overlapping-palindrome-substrings](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2472-maximum-number-of-non-overlapping-palindrome-substrings) |
| [2530-maximal-score-after-applying-k-operations](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2530-maximal-score-after-applying-k-operations) |
| [2542-maximum-subsequence-score](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2542-maximum-subsequence-score) |
| [3014-minimum-number-of-pushes-to-type-word-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3014-minimum-number-of-pushes-to-type-word-i) |
| [3016-minimum-number-of-pushes-to-type-word-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3016-minimum-number-of-pushes-to-type-word-ii) |
| [3170-lexicographically-minimum-string-after-removing-stars](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3170-lexicographically-minimum-string-after-removing-stars) |
| [3302-find-the-lexicographically-smallest-valid-sequence](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3302-find-the-lexicographically-smallest-valid-sequence) |
| [3534-path-existence-queries-in-a-graph-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3534-path-existence-queries-in-a-graph-ii) |
| [3545-minimum-deletions-for-at-most-k-distinct-characters](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3545-minimum-deletions-for-at-most-k-distinct-characters) |
| [3720-lexicographically-smallest-permutation-greater-than-target](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3720-lexicographically-smallest-permutation-greater-than-target) |
| [3732-maximum-product-of-three-elements-after-one-replacement](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3732-maximum-product-of-three-elements-after-one-replacement) |
| [3946-maximum-number-of-items-from-sale-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3946-maximum-number-of-items-from-sale-i) |
## Tree
|  |
| ------- |
| [0429-n-ary-tree-level-order-traversal](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0429-n-ary-tree-level-order-traversal) |
| [0437-path-sum-iii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0437-path-sum-iii) |
| [0450-delete-node-in-a-bst](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0450-delete-node-in-a-bst) |
| [0559-maximum-depth-of-n-ary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0559-maximum-depth-of-n-ary-tree) |
| [0589-n-ary-tree-preorder-traversal](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0589-n-ary-tree-preorder-traversal) |
| [0590-n-ary-tree-postorder-traversal](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0590-n-ary-tree-postorder-traversal) |
| [0617-merge-two-binary-trees](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0617-merge-two-binary-trees) |
| [0655-print-binary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0655-print-binary-tree) |
| [0703-kth-largest-element-in-a-stream](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0703-kth-largest-element-in-a-stream) |
| [0872-leaf-similar-trees](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0872-leaf-similar-trees) |
| [0965-univalued-binary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0965-univalued-binary-tree) |
| [0979-distribute-coins-in-binary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0979-distribute-coins-in-binary-tree) |
| [1161-maximum-level-sum-of-a-binary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1161-maximum-level-sum-of-a-binary-tree) |
| [1305-all-elements-in-two-binary-search-trees](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1305-all-elements-in-two-binary-search-trees) |
| [1372-longest-zigzag-path-in-a-binary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1372-longest-zigzag-path-in-a-binary-tree) |
| [1448-count-good-nodes-in-binary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1448-count-good-nodes-in-binary-tree) |
| [2331-evaluate-boolean-binary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2331-evaluate-boolean-binary-tree) |
## Binary Search Tree
|  |
| ------- |
| [0004-median-of-two-sorted-arrays](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0004-median-of-two-sorted-arrays) |
| [0278-first-bad-version](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0278-first-bad-version) |
| [0378-kth-smallest-element-in-a-sorted-matrix](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0378-kth-smallest-element-in-a-sorted-matrix) |
| [0450-delete-node-in-a-bst](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0450-delete-node-in-a-bst) |
| [0703-kth-largest-element-in-a-stream](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0703-kth-largest-element-in-a-stream) |
| [0786-k-th-smallest-prime-fraction](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0786-k-th-smallest-prime-fraction) |
| [1044-longest-duplicate-substring](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1044-longest-duplicate-substring) |
| [1305-all-elements-in-two-binary-search-trees](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1305-all-elements-in-two-binary-search-trees) |
| [1351-count-negative-numbers-in-a-sorted-matrix](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1351-count-negative-numbers-in-a-sorted-matrix) |
| [1508-range-sum-of-sorted-subarray-sums](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1508-range-sum-of-sorted-subarray-sums) |
| [1658-minimum-operations-to-reduce-x-to-zero](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1658-minimum-operations-to-reduce-x-to-zero) |
| [2223-sum-of-scores-of-built-strings](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2223-sum-of-scores-of-built-strings) |
| [3116-kth-smallest-amount-with-single-denomination-combination](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3116-kth-smallest-amount-with-single-denomination-combination) |
| [3312-sorted-gcd-pair-queries](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3312-sorted-gcd-pair-queries) |
| [3414-maximum-score-of-non-overlapping-intervals](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3414-maximum-score-of-non-overlapping-intervals) |
| [3501-maximize-active-section-with-trade-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3501-maximize-active-section-with-trade-ii) |
| [3532-path-existence-queries-in-a-graph-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3532-path-existence-queries-in-a-graph-i) |
| [3534-path-existence-queries-in-a-graph-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3534-path-existence-queries-in-a-graph-ii) |
| [3934-smallest-unique-subarray](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3934-smallest-unique-subarray) |
## Binary Tree
|  |
| ------- |
| [0437-path-sum-iii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0437-path-sum-iii) |
| [0450-delete-node-in-a-bst](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0450-delete-node-in-a-bst) |
| [0617-merge-two-binary-trees](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0617-merge-two-binary-trees) |
| [0655-print-binary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0655-print-binary-tree) |
| [0703-kth-largest-element-in-a-stream](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0703-kth-largest-element-in-a-stream) |
| [0872-leaf-similar-trees](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0872-leaf-similar-trees) |
| [0965-univalued-binary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0965-univalued-binary-tree) |
| [0979-distribute-coins-in-binary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0979-distribute-coins-in-binary-tree) |
| [1161-maximum-level-sum-of-a-binary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1161-maximum-level-sum-of-a-binary-tree) |
| [1305-all-elements-in-two-binary-search-trees](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1305-all-elements-in-two-binary-search-trees) |
| [1372-longest-zigzag-path-in-a-binary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1372-longest-zigzag-path-in-a-binary-tree) |
| [1448-count-good-nodes-in-binary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1448-count-good-nodes-in-binary-tree) |
| [2331-evaluate-boolean-binary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2331-evaluate-boolean-binary-tree) |
## Backtracking
|  |
| ------- |
| [0022-generate-parentheses](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0022-generate-parentheses) |
| [0039-combination-sum](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0039-combination-sum) |
| [0040-combination-sum-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0040-combination-sum-ii) |
| [0046-permutations](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0046-permutations) |
| [0047-permutations-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0047-permutations-ii) |
| [0051-n-queens](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0051-n-queens) |
| [0052-n-queens-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0052-n-queens-ii) |
| [0077-combinations](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0077-combinations) |
| [0078-subsets](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0078-subsets) |
| [0079-word-search](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0079-word-search) |
| [0090-subsets-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0090-subsets-ii) |
| [0131-palindrome-partitioning](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0131-palindrome-partitioning) |
| [0216-combination-sum-iii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0216-combination-sum-iii) |
| [0526-beautiful-arrangement](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0526-beautiful-arrangement) |
| [0797-all-paths-from-source-to-target](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0797-all-paths-from-source-to-target) |
| [0996-number-of-squareful-arrays](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0996-number-of-squareful-arrays) |
| [1079-letter-tile-possibilities](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1079-letter-tile-possibilities) |
## Graph Theory
|  |
| ------- |
| [0547-number-of-provinces](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0547-number-of-provinces) |
| [0684-redundant-connection](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0684-redundant-connection) |
| [0797-all-paths-from-source-to-target](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0797-all-paths-from-source-to-target) |
| [0851-loud-and-rich](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0851-loud-and-rich) |
| [0990-satisfiability-of-equality-equations](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0990-satisfiability-of-equality-equations) |
| [1319-number-of-operations-to-make-network-connected](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1319-number-of-operations-to-make-network-connected) |
| [1971-find-if-path-exists-in-graph](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1971-find-if-path-exists-in-graph) |
| [2097-valid-arrangement-of-pairs](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2097-valid-arrangement-of-pairs) |
| [2685-count-the-number-of-complete-components](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2685-count-the-number-of-complete-components) |
| [3530-maximum-profit-from-valid-topological-order-in-dag](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3530-maximum-profit-from-valid-topological-order-in-dag) |
| [3532-path-existence-queries-in-a-graph-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3532-path-existence-queries-in-a-graph-i) |
| [3534-path-existence-queries-in-a-graph-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3534-path-existence-queries-in-a-graph-ii) |
## Prefix Sum
|  |
| ------- |
| [0724-find-pivot-index](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0724-find-pivot-index) |
| [1140-stone-game-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1140-stone-game-ii) |
| [1352-product-of-the-last-k-numbers](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1352-product-of-the-last-k-numbers) |
| [1508-range-sum-of-sorted-subarray-sums](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1508-range-sum-of-sorted-subarray-sums) |
| [1621-number-of-sets-of-k-non-overlapping-line-segments](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1621-number-of-sets-of-k-non-overlapping-line-segments) |
| [1658-minimum-operations-to-reduce-x-to-zero](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1658-minimum-operations-to-reduce-x-to-zero) |
| [1872-stone-game-viii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1872-stone-game-viii) |
| [2256-minimum-average-difference](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2256-minimum-average-difference) |
| [3312-sorted-gcd-pair-queries](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3312-sorted-gcd-pair-queries) |
| [3756-concatenate-non-zero-digits-and-multiply-by-sum-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3756-concatenate-non-zero-digits-and-multiply-by-sum-ii) |
| [3903-smallest-stable-index-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3903-smallest-stable-index-i) |
| [3904-smallest-stable-index-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3904-smallest-stable-index-ii) |
| [3964-minimum-lights-to-illuminate-a-road](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3964-minimum-lights-to-illuminate-a-road) |
## Trie
|  |
| ------- |
| [0692-top-k-frequent-words](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0692-top-k-frequent-words) |
| [1316-distinct-echo-substrings](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1316-distinct-echo-substrings) |
| [2261-k-divisible-elements-subarrays](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2261-k-divisible-elements-subarrays) |
| [3042-count-prefix-and-suffix-pairs-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3042-count-prefix-and-suffix-pairs-i) |
## Divide and Conquer
|  |
| ------- |
| [0004-median-of-two-sorted-arrays](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0004-median-of-two-sorted-arrays) |
| [0973-k-closest-points-to-origin](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0973-k-closest-points-to-origin) |
## Geometry
|  |
| ------- |
| [0836-rectangle-overlap](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0836-rectangle-overlap) |
| [0973-k-closest-points-to-origin](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0973-k-closest-points-to-origin) |
| [1401-circle-and-rectangle-overlapping](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1401-circle-and-rectangle-overlapping) |
## Quickselect
|  |
| ------- |
| [0973-k-closest-points-to-origin](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0973-k-closest-points-to-origin) |
## Bit Manipulation
|  |
| ------- |
| [0078-subsets](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0078-subsets) |
| [0090-subsets-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0090-subsets-ii) |
| [0187-repeated-dna-sequences](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0187-repeated-dna-sequences) |
| [0526-beautiful-arrangement](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0526-beautiful-arrangement) |
| [0996-number-of-squareful-arrays](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0996-number-of-squareful-arrays) |
| [1386-cinema-seat-allocation](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1386-cinema-seat-allocation) |
| [1461-check-if-a-string-contains-all-binary-codes-of-size-k](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1461-check-if-a-string-contains-all-binary-codes-of-size-k) |
| [3116-kth-smallest-amount-with-single-denomination-combination](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3116-kth-smallest-amount-with-single-denomination-combination) |
| [3513-number-of-unique-xor-triplets-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3513-number-of-unique-xor-triplets-i) |
| [3514-number-of-unique-xor-triplets-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3514-number-of-unique-xor-triplets-ii) |
| [3530-maximum-profit-from-valid-topological-order-in-dag](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3530-maximum-profit-from-valid-topological-order-in-dag) |
| [3534-path-existence-queries-in-a-graph-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3534-path-existence-queries-in-a-graph-ii) |
| [3568-minimum-moves-to-clean-the-classroom](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3568-minimum-moves-to-clean-the-classroom) |
| [3702-longest-subsequence-with-non-zero-bitwise-xor](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3702-longest-subsequence-with-non-zero-bitwise-xor) |
## Simulation
|  |
| ------- |
| [0537-complex-number-multiplication](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0537-complex-number-multiplication) |
| [1260-shift-2d-grid](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1260-shift-2d-grid) |
| [1700-number-of-students-unable-to-eat-lunch](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1700-number-of-students-unable-to-eat-lunch) |
| [1929-concatenation-of-array](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1929-concatenation-of-array) |
| [2295-replace-elements-in-an-array](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2295-replace-elements-in-an-array) |
| [2390-removing-stars-from-a-string](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2390-removing-stars-from-a-string) |
| [2462-total-cost-to-hire-k-workers](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2462-total-cost-to-hire-k-workers) |
| [2593-find-score-of-an-array-after-marking-all-elements](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2593-find-score-of-an-array-after-marking-all-elements) |
| [3066-minimum-operations-to-exceed-threshold-value-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3066-minimum-operations-to-exceed-threshold-value-ii) |
| [3069-distribute-elements-into-two-arrays-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3069-distribute-elements-into-two-arrays-i) |
| [3360-stone-removal-game](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3360-stone-removal-game) |
| [3498-reverse-degree-of-a-string](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3498-reverse-degree-of-a-string) |
| [3561-resulting-string-after-adjacent-removals](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3561-resulting-string-after-adjacent-removals) |
| [3842-toggle-light-bulbs](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3842-toggle-light-bulbs) |
| [3867-sum-of-gcd-of-formed-pairs](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3867-sum-of-gcd-of-formed-pairs) |
| [3894-traffic-signal-color](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3894-traffic-signal-color) |
## Stack
|  |
| ------- |
| [0589-n-ary-tree-preorder-traversal](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0589-n-ary-tree-preorder-traversal) |
| [0590-n-ary-tree-postorder-traversal](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0590-n-ary-tree-postorder-traversal) |
| [1081-smallest-subsequence-of-distinct-characters](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1081-smallest-subsequence-of-distinct-characters) |
| [1111-maximum-nesting-depth-of-two-valid-parentheses-strings](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1111-maximum-nesting-depth-of-two-valid-parentheses-strings) |
| [1190-reverse-substrings-between-each-pair-of-parentheses](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1190-reverse-substrings-between-each-pair-of-parentheses) |
| [1614-maximum-nesting-depth-of-the-parentheses](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1614-maximum-nesting-depth-of-the-parentheses) |
| [1700-number-of-students-unable-to-eat-lunch](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1700-number-of-students-unable-to-eat-lunch) |
| [2104-sum-of-subarray-ranges](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2104-sum-of-subarray-ranges) |
| [2390-removing-stars-from-a-string](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2390-removing-stars-from-a-string) |
| [3170-lexicographically-minimum-string-after-removing-stars](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3170-lexicographically-minimum-string-after-removing-stars) |
| [3561-resulting-string-after-adjacent-removals](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3561-resulting-string-after-adjacent-removals) |
## Enumeration
|  |
| ------- |
| [1291-sequential-digits](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1291-sequential-digits) |
| [2261-k-divisible-elements-subarrays](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2261-k-divisible-elements-subarrays) |
| [2928-distribute-candies-among-children-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2928-distribute-candies-among-children-i) |
| [2929-distribute-candies-among-children-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2929-distribute-candies-among-children-ii) |
| [3345-smallest-divisible-digit-product-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3345-smallest-divisible-digit-product-i) |
| [3499-maximize-active-section-with-trade-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3499-maximize-active-section-with-trade-i) |
| [3514-number-of-unique-xor-triplets-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3514-number-of-unique-xor-triplets-ii) |
| [3720-lexicographically-smallest-permutation-greater-than-target](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3720-lexicographically-smallest-permutation-greater-than-target) |
| [3734-lexicographically-smallest-palindromic-permutation-greater-than-target](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3734-lexicographically-smallest-palindromic-permutation-greater-than-target) |
| [3872-longest-arithmetic-sequence-after-changing-at-most-one-element](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3872-longest-arithmetic-sequence-after-changing-at-most-one-element) |
## Number Theory
|  |
| ------- |
| [1979-find-greatest-common-divisor-of-array](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1979-find-greatest-common-divisor-of-array) |
| [3116-kth-smallest-amount-with-single-denomination-combination](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3116-kth-smallest-amount-with-single-denomination-combination) |
| [3312-sorted-gcd-pair-queries](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3312-sorted-gcd-pair-queries) |
| [3336-find-the-number-of-subsequences-with-equal-gcd](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3336-find-the-number-of-subsequences-with-equal-gcd) |
| [3867-sum-of-gcd-of-formed-pairs](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3867-sum-of-gcd-of-formed-pairs) |
## Combinatorics
|  |
| ------- |
| [1621-number-of-sets-of-k-non-overlapping-line-segments](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1621-number-of-sets-of-k-non-overlapping-line-segments) |
| [2928-distribute-candies-among-children-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2928-distribute-candies-among-children-i) |
| [2929-distribute-candies-among-children-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2929-distribute-candies-among-children-ii) |
| [3116-kth-smallest-amount-with-single-denomination-combination](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3116-kth-smallest-amount-with-single-denomination-combination) |
| [3312-sorted-gcd-pair-queries](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3312-sorted-gcd-pair-queries) |
| [3518-smallest-palindromic-rearrangement-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3518-smallest-palindromic-rearrangement-ii) |
## Monotonic Stack
|  |
| ------- |
| [1081-smallest-subsequence-of-distinct-characters](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1081-smallest-subsequence-of-distinct-characters) |
| [2104-sum-of-subarray-ranges](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2104-sum-of-subarray-ranges) |
## Database
|  |
| ------- |
| [0175-combine-two-tables](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0175-combine-two-tables) |
| [0176-second-highest-salary](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0176-second-highest-salary) |
| [0177-nth-highest-salary](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0177-nth-highest-salary) |
| [0178-rank-scores](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0178-rank-scores) |
| [0180-consecutive-numbers](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0180-consecutive-numbers) |
| [0181-employees-earning-more-than-their-managers](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0181-employees-earning-more-than-their-managers) |
| [0182-duplicate-emails](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0182-duplicate-emails) |
| [0183-customers-who-never-order](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0183-customers-who-never-order) |
| [0184-department-highest-salary](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0184-department-highest-salary) |
| [0185-department-top-three-salaries](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0185-department-top-three-salaries) |
| [0196-delete-duplicate-emails](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0196-delete-duplicate-emails) |
| [0197-rising-temperature](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0197-rising-temperature) |
| [0262-trips-and-users](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0262-trips-and-users) |
| [0511-game-play-analysis-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0511-game-play-analysis-i) |
| [0550-game-play-analysis-iv](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0550-game-play-analysis-iv) |
| [0570-managers-with-at-least-5-direct-reports](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0570-managers-with-at-least-5-direct-reports) |
| [0584-find-customer-referee](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0584-find-customer-referee) |
| [0586-customer-placing-the-largest-number-of-orders](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0586-customer-placing-the-largest-number-of-orders) |
| [0595-big-countries](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0595-big-countries) |
| [0596-classes-with-at-least-5-students](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0596-classes-with-at-least-5-students) |
| [0602-friend-requests-ii-who-has-the-most-friends](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0602-friend-requests-ii-who-has-the-most-friends) |
| [0607-sales-person](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0607-sales-person) |
| [0610-triangle-judgement](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0610-triangle-judgement) |
| [0619-biggest-single-number](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0619-biggest-single-number) |
| [0620-not-boring-movies](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0620-not-boring-movies) |
| [0627-swap-sex-of-employees](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0627-swap-sex-of-employees) |
| [1045-customers-who-bought-all-products](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1045-customers-who-bought-all-products) |
| [1068-product-sales-analysis-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1068-product-sales-analysis-i) |
| [1070-product-sales-analysis-iii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1070-product-sales-analysis-iii) |
| [1075-project-employees-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1075-project-employees-i) |
| [1084-sales-analysis-iii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1084-sales-analysis-iii) |
| [1141-user-activity-for-the-past-30-days-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1141-user-activity-for-the-past-30-days-i) |
| [1148-article-views-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1148-article-views-i) |
| [1158-market-analysis-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1158-market-analysis-i) |
| [1164-product-price-at-a-given-date](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1164-product-price-at-a-given-date) |
| [1174-immediate-food-delivery-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1174-immediate-food-delivery-ii) |
| [1193-monthly-transactions-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1193-monthly-transactions-i) |
| [1204-last-person-to-fit-in-the-bus](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1204-last-person-to-fit-in-the-bus) |
| [1211-queries-quality-and-percentage](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1211-queries-quality-and-percentage) |
| [1251-average-selling-price](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1251-average-selling-price) |
| [1280-students-and-examinations](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1280-students-and-examinations) |
| [1321-restaurant-growth](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1321-restaurant-growth) |
| [1341-movie-rating](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1341-movie-rating) |
| [1378-replace-employee-id-with-the-unique-identifier](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1378-replace-employee-id-with-the-unique-identifier) |
| [1393-capital-gainloss](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1393-capital-gainloss) |
| [1484-group-sold-products-by-the-date](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1484-group-sold-products-by-the-date) |
| [1581-customer-who-visited-but-did-not-make-any-transactions](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1581-customer-who-visited-but-did-not-make-any-transactions) |
| [1633-percentage-of-users-attended-a-contest](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1633-percentage-of-users-attended-a-contest) |
| [1661-average-time-of-process-per-machine](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1661-average-time-of-process-per-machine) |
| [1683-invalid-tweets](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1683-invalid-tweets) |
| [1693-daily-leads-and-partners](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1693-daily-leads-and-partners) |
| [1731-the-number-of-employees-which-report-to-each-employee](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1731-the-number-of-employees-which-report-to-each-employee) |
| [1741-find-total-time-spent-by-each-employee](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1741-find-total-time-spent-by-each-employee) |
| [1757-recyclable-and-low-fat-products](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1757-recyclable-and-low-fat-products) |
| [1789-primary-department-for-each-employee](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1789-primary-department-for-each-employee) |
| [1890-the-latest-login-in-2020](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1890-the-latest-login-in-2020) |
| [1907-count-salary-categories](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1907-count-salary-categories) |
| [1934-confirmation-rate](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1934-confirmation-rate) |
| [1965-employees-with-missing-information](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1965-employees-with-missing-information) |
| [1978-employees-whose-manager-left-the-company](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1978-employees-whose-manager-left-the-company) |
| [2356-number-of-unique-subjects-taught-by-each-teacher](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2356-number-of-unique-subjects-taught-by-each-teacher) |
| [3220-odd-and-even-transactions](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3220-odd-and-even-transactions) |
| [3421-find-students-who-improved](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3421-find-students-who-improved) |
| [3497-analyze-subscription-conversion](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3497-analyze-subscription-conversion) |
| [3521-find-product-recommendation-pairs](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3521-find-product-recommendation-pairs) |
| [3564-seasonal-sales-analysis](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3564-seasonal-sales-analysis) |
| [3570-find-books-with-no-available-copies](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3570-find-books-with-no-available-copies) |
| [3601-find-drivers-with-improved-fuel-efficiency](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3601-find-drivers-with-improved-fuel-efficiency) |
| [3611-find-overbooked-employees](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3611-find-overbooked-employees) |
## Segment Tree
|  |
| ------- |
| [2213-longest-substring-of-one-repeating-character](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2213-longest-substring-of-one-repeating-character) |
| [3501-maximize-active-section-with-trade-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3501-maximize-active-section-with-trade-ii) |
| [3525-find-x-value-of-array-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3525-find-x-value-of-array-ii) |
## Counting Sort
|  |
| ------- |
| [3517-smallest-palindromic-rearrangement-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3517-smallest-palindromic-rearrangement-i) |
## Queue
|  |
| ------- |
| [1700-number-of-students-unable-to-eat-lunch](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1700-number-of-students-unable-to-eat-lunch) |
## Linked List
|  |
| ------- |
| [0147-insertion-sort-list](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0147-insertion-sort-list) |
| [1721-swapping-nodes-in-a-linked-list](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1721-swapping-nodes-in-a-linked-list) |
| [2058-find-the-minimum-and-maximum-number-of-nodes-between-critical-points](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2058-find-the-minimum-and-maximum-number-of-nodes-between-critical-points) |
## Recursion
|  |
| ------- |
| [0060-permutation-sequence](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0060-permutation-sequence) |
| [0486-predict-the-winner](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0486-predict-the-winner) |
## Game Theory
|  |
| ------- |
| [0486-predict-the-winner](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0486-predict-the-winner) |
| [0877-stone-game](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0877-stone-game) |
| [1140-stone-game-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1140-stone-game-ii) |
| [1406-stone-game-iii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1406-stone-game-iii) |
| [1510-stone-game-iv](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1510-stone-game-iv) |
| [1563-stone-game-v](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1563-stone-game-v) |
| [1872-stone-game-viii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1872-stone-game-viii) |
| [1927-sum-game](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1927-sum-game) |
| [2029-stone-game-ix](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2029-stone-game-ix) |
## Minimax
|  |
| ------- |
| [0877-stone-game](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0877-stone-game) |
| [1140-stone-game-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1140-stone-game-ii) |
| [1406-stone-game-iii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1406-stone-game-iii) |
| [1510-stone-game-iv](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1510-stone-game-iv) |
| [1872-stone-game-viii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1872-stone-game-viii) |
| [2029-stone-game-ix](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2029-stone-game-ix) |
## Zero-Sum Game
|  |
| ------- |
| [0877-stone-game](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0877-stone-game) |
| [1140-stone-game-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1140-stone-game-ii) |
| [1406-stone-game-iii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1406-stone-game-iii) |
| [1510-stone-game-iv](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1510-stone-game-iv) |
| [1872-stone-game-viii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1872-stone-game-viii) |
| [2029-stone-game-ix](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2029-stone-game-ix) |
## Nim Game
|  |
| ------- |
| [1510-stone-game-iv](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1510-stone-game-iv) |
| [2029-stone-game-ix](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2029-stone-game-ix) |
## Sprague–Grundy Theorem
|  |
| ------- |
| [1510-stone-game-iv](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1510-stone-game-iv) |
## Ordered Set
|  |
| ------- |
| [2213-longest-substring-of-one-repeating-character](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2213-longest-substring-of-one-repeating-character) |
| [2336-smallest-number-in-infinite-set](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2336-smallest-number-in-infinite-set) |
## Bitmask
|  |
| ------- |
| [0526-beautiful-arrangement](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0526-beautiful-arrangement) |
| [0996-number-of-squareful-arrays](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0996-number-of-squareful-arrays) |
| [3530-maximum-profit-from-valid-topological-order-in-dag](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3530-maximum-profit-from-valid-topological-order-in-dag) |
## Bracket Sequences
|  |
| ------- |
| [0022-generate-parentheses](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0022-generate-parentheses) |
| [1111-maximum-nesting-depth-of-two-valid-parentheses-strings](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1111-maximum-nesting-depth-of-two-valid-parentheses-strings) |
| [1190-reverse-substrings-between-each-pair-of-parentheses](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1190-reverse-substrings-between-each-pair-of-parentheses) |
| [1614-maximum-nesting-depth-of-the-parentheses](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1614-maximum-nesting-depth-of-the-parentheses) |
| [2267-check-if-there-is-a-valid-parentheses-string-path](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2267-check-if-there-is-a-valid-parentheses-string-path) |
## DP on Trees
|  |
| ------- |
| [0979-distribute-coins-in-binary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0979-distribute-coins-in-binary-tree) |
| [1372-longest-zigzag-path-in-a-binary-tree](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1372-longest-zigzag-path-in-a-binary-tree) |
## Prime Factorization
|  |
| ------- |
| [1390-four-divisors](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1390-four-divisors) |
## Sieve Theory
|  |
| ------- |
| [1390-four-divisors](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1390-four-divisors) |
## Manacher
|  |
| ------- |
| [0005-longest-palindromic-substring](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0005-longest-palindromic-substring) |
| [0214-shortest-palindrome](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0214-shortest-palindrome) |
## Longest Common Subsequence
|  |
| ------- |
| [1143-longest-common-subsequence](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1143-longest-common-subsequence) |
## Longest Increasing Subsequence
|  |
| ------- |
| [0646-maximum-length-of-pair-chain](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0646-maximum-length-of-pair-chain) |
## Knapsack Problem
|  |
| ------- |
| [2915-length-of-the-longest-subsequence-that-sums-to-target](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2915-length-of-the-longest-subsequence-that-sums-to-target) |
## 0-1 Knapsack
|  |
| ------- |
| [2915-length-of-the-longest-subsequence-that-sums-to-target](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2915-length-of-the-longest-subsequence-that-sums-to-target) |
## Algorithm X
|  |
| ------- |
| [0051-n-queens](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0051-n-queens) |
| [0052-n-queens-ii](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0052-n-queens-ii) |
## Topological Sort
|  |
| ------- |
| [0851-loud-and-rich](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0851-loud-and-rich) |
| [3530-maximum-profit-from-valid-topological-order-in-dag](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3530-maximum-profit-from-valid-topological-order-in-dag) |
## Directed Acyclic Graph
|  |
| ------- |
| [0851-loud-and-rich](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0851-loud-and-rich) |
| [1461-check-if-a-string-contains-all-binary-codes-of-size-k](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1461-check-if-a-string-contains-all-binary-codes-of-size-k) |
## Rolling Hash
|  |
| ------- |
| [0187-repeated-dna-sequences](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0187-repeated-dna-sequences) |
| [0214-shortest-palindrome](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0214-shortest-palindrome) |
| [1044-longest-duplicate-substring](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1044-longest-duplicate-substring) |
| [1316-distinct-echo-substrings](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1316-distinct-echo-substrings) |
| [1392-longest-happy-prefix](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1392-longest-happy-prefix) |
| [1461-check-if-a-string-contains-all-binary-codes-of-size-k](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1461-check-if-a-string-contains-all-binary-codes-of-size-k) |
| [2156-find-substring-with-given-hash-value](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2156-find-substring-with-given-hash-value) |
| [2223-sum-of-scores-of-built-strings](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2223-sum-of-scores-of-built-strings) |
| [2261-k-divisible-elements-subarrays](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2261-k-divisible-elements-subarrays) |
| [3042-count-prefix-and-suffix-pairs-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3042-count-prefix-and-suffix-pairs-i) |
| [3934-smallest-unique-subarray](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3934-smallest-unique-subarray) |
## String Matching
|  |
| ------- |
| [0214-shortest-palindrome](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0214-shortest-palindrome) |
| [1392-longest-happy-prefix](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1392-longest-happy-prefix) |
| [2223-sum-of-scores-of-built-strings](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2223-sum-of-scores-of-built-strings) |
| [2301-match-substring-after-replacement](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2301-match-substring-after-replacement) |
| [3042-count-prefix-and-suffix-pairs-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3042-count-prefix-and-suffix-pairs-i) |
## Hash Function
|  |
| ------- |
| [0187-repeated-dna-sequences](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0187-repeated-dna-sequences) |
| [0214-shortest-palindrome](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0214-shortest-palindrome) |
| [1044-longest-duplicate-substring](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1044-longest-duplicate-substring) |
| [1316-distinct-echo-substrings](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1316-distinct-echo-substrings) |
| [1392-longest-happy-prefix](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1392-longest-happy-prefix) |
| [1461-check-if-a-string-contains-all-binary-codes-of-size-k](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1461-check-if-a-string-contains-all-binary-codes-of-size-k) |
| [2156-find-substring-with-given-hash-value](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2156-find-substring-with-given-hash-value) |
| [2223-sum-of-scores-of-built-strings](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2223-sum-of-scores-of-built-strings) |
| [2261-k-divisible-elements-subarrays](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2261-k-divisible-elements-subarrays) |
| [3042-count-prefix-and-suffix-pairs-i](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3042-count-prefix-and-suffix-pairs-i) |
| [3934-smallest-unique-subarray](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3934-smallest-unique-subarray) |
## Z Algorithm
|  |
| ------- |
| [0187-repeated-dna-sequences](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0187-repeated-dna-sequences) |
| [0214-shortest-palindrome](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0214-shortest-palindrome) |
| [1044-longest-duplicate-substring](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1044-longest-duplicate-substring) |
| [1392-longest-happy-prefix](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1392-longest-happy-prefix) |
| [2223-sum-of-scores-of-built-strings](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2223-sum-of-scores-of-built-strings) |
## Knuth–Morris–Pratt Algorithm
|  |
| ------- |
| [0214-shortest-palindrome](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0214-shortest-palindrome) |
| [1392-longest-happy-prefix](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1392-longest-happy-prefix) |
| [2223-sum-of-scores-of-built-strings](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2223-sum-of-scores-of-built-strings) |
## Suffix Array
|  |
| ------- |
| [1044-longest-duplicate-substring](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1044-longest-duplicate-substring) |
| [1316-distinct-echo-substrings](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1316-distinct-echo-substrings) |
| [2223-sum-of-scores-of-built-strings](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2223-sum-of-scores-of-built-strings) |
| [3934-smallest-unique-subarray](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/3934-smallest-unique-subarray) |
## Boyer–Moore String-Search Algorithm
|  |
| ------- |
| [0187-repeated-dna-sequences](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0187-repeated-dna-sequences) |
| [1044-longest-duplicate-substring](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1044-longest-duplicate-substring) |
## Suffix Automaton
|  |
| ------- |
| [1044-longest-duplicate-substring](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1044-longest-duplicate-substring) |
| [1316-distinct-echo-substrings](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1316-distinct-echo-substrings) |
## Suffix Tree
|  |
| ------- |
| [1044-longest-duplicate-substring](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1044-longest-duplicate-substring) |
| [1316-distinct-echo-substrings](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/1316-distinct-echo-substrings) |
## Eulerian Circuit
|  |
| ------- |
| [2097-valid-arrangement-of-pairs](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2097-valid-arrangement-of-pairs) |
## Eulerian Path
|  |
| ------- |
| [2097-valid-arrangement-of-pairs](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2097-valid-arrangement-of-pairs) |
## Semi-Eulerian Graph
|  |
| ------- |
| [2097-valid-arrangement-of-pairs](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/2097-valid-arrangement-of-pairs) |
## Brainteaser
|  |
| ------- |
| [0319-bulb-switcher](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0319-bulb-switcher) |
## Interactive
|  |
| ------- |
| [0278-first-bad-version](https://github.com/suraj-codes-24/leetcode_solutions/tree/master/0278-first-bad-version) |
<!---LeetCode Topics End-->
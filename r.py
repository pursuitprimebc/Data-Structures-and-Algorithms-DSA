'''
Asymptotic notations - 
they are mathematical tools used to represent the time or space complexity of an algorithm.

- Three primary asymptotic notations - 

1. Big O Notation - The Upper Bound
    The maximum amount of time taken by an algorithm. It guarantees that the function will never grow faster than a certain rate.
    Mathematical Definition: f(n) = O(g(n)) 
    if there exist positive constants c and n_0 such that f(n)<= c.g(n) for all n >= n_0

    rules - 
    1. Sequential steps add: O(n) followed by O(n log n) is O(n log n).
    2. Nested steps multiply: a loop of n, each doing O(log n), is O(n log n).
    3. Constants vanish: O(2n) = O(n). But in Python, the constant is why n √n passes in C++ and fails in PyPy. Big-O is the first question, the constant is the second.

2. Big Omega Notation - The Lower Bound 
    The minimum time an algorithm will take. It guarantees that a function will grow at least as fast as a specified rate.

    Mathematical Definition: f(n) = omega(g(n))if there exist positive constants c and n_0 such that f(n) => c.g(n) for all n =>n_0 

    eg - take a function f(n) = 2n + 3, we know that we know that 2n + 3  1n for all n >= 1 , means  2n + 3 will always be a bigger number than 1n. Since the actual time will always be at least that much, 
    we use Big Omega to declare the absolute floor

3. Big theta Notations - tight bound 
  it restricts the function from above and below, meaning the algorithm grows at precisely the same rate as the bounding function. It is often referred to as the average or exact bound.
  Mathematical Definition: f(n) = theta(g(n)) if there exist positive constants c_1, c_2, and n_0 such that c_1.g(n)<=f(n) <=c_2.g(n) for all n>=n_0


'''
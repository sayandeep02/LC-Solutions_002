// Last updated: 12/25/2026, 2:23:13 PM
#include <vector>
#include <queue>
#include <algorithm>

class Solution {
public:
    int minimumTime(int n, vector<vector<int>>& relations, vector<int>& time) {
        vector<vector<int>> graph(n + 1); // Create an adjacency list representation of the course prerequisites graph.
        vector<int> inDegree(n + 1, 0); // Array to store in-degrees for each course.
        vector<int> maxTime(n + 1, 0); // Array to store the maximum time needed for each course.

        // Build the graph and calculate in-degrees.
        for (auto relation : relations) {
            int prevCourse = relation[0];
            int nextCourse = relation[1];
            graph[prevCourse].push_back(nextCourse); // Add the next course as a prerequisite for the current course.
            inDegree[nextCourse]++; // Increment the in-degree of the next course.
        }

        queue<int> q; // Create a queue for topological sorting.

        // Find the courses with no prerequisites (in-degree of 0) and add them to the queue.
        for (int course = 1; course <= n; course++) {
            if (inDegree[course] == 0) {
                q.push(course);
                maxTime[course] = time[course - 1]; // Initialize the maxTime for these courses.
            }
        }

        int minTotalTime = 0;

        // Perform topological sorting to determine the order to take courses.
        while (!q.empty()) {
            int currentCourse = q.front(); // Dequeue the current course.
            q.pop();

            for (int nextCourse : graph[currentCourse]) {
                inDegree[nextCourse]--; // Decrement the in-degree of the next course.
                maxTime[nextCourse] = max(maxTime[nextCourse], maxTime[currentCourse] + time[nextCourse - 1]);

                if (inDegree[nextCourse] == 0) {
                    q.push(nextCourse); // If in-degree becomes 0, add the next course to the queue.
                }
            }
        }

        for (int course = 1; course <= n; course++) {
            minTotalTime = max(minTotalTime, maxTime[course]); // Find the maximum time needed to complete all courses.
        }

        return minTotalTime;
    }
};
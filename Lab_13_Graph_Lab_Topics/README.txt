# Lab 13 – Graph (17 C++ Tasks)

Each task is a separate, standalone C++ program. Open the required `.cpp` file in Dev-C++ and compile/run it individually.

## Files
1. `task1_social_media_friendship.cpp`
2. `task2_campus_road_network.cpp`
3. `task3_computer_adjacency_matrix.cpp`
4. `task4_city_adjacency_list.cpp`
5. `task5_university_building_connectivity.cpp`
6. `task6_internet_network_connectivity.cpp`
7. `task7_separate_social_groups.cpp`
8. `task8_city_transportation_networks.cpp`
9. `task9_campus_dfs.cpp`
10. `task10_computer_network_dfs.cpp`
11. `task11_friends_bfs.cpp`
12. `task12_hospital_bfs.cpp`
13. `task13_software_dag.cpp`
14. `task14_course_topological_sort.cpp`
15. `task15_bfs_shortest_campus_route.cpp`
16. `task16_city_dijkstra.cpp`
17. `task17_hospital_ambulance_dijkstra.cpp`

## Important
- All programs use a `Graph` class and are written in a simple OOP style.
- Graph connections are undirected unless the task specifically requires a directed graph.
- Tasks 13 and 14 use directed edges; Tasks 16 and 17 use weighted undirected edges.
- Task 15 finds a shortest path by number of roads; Tasks 16 and 17 find shortest weighted distances.
- The sample connections for tasks where the lab does not prescribe exact edges are illustrative; they can be changed in `main()`.

## Expected shortest-path results
- Task 15: `0 1 3 4 5` or `0 2 3 4 5`; 4 roads.
- Task 16: `A C B D E`; 10 km.
- Task 17: `0 2 4 5`; 10 km.

## Compile in Windows CMD (example)
`g++ task1_social_media_friendship.cpp -o task1`
`task1`
